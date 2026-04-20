#include <stdio.h>
#include <stdlib.h>   // rand(), srand()
#include <time.h>     // time()
#include <math.h>     // atan(), sqrt(), fabsl()

/*
    [프로그램 설명]
    1) atan(1) = pi/4 를 이용하여 pi 계산
    2) x^2 + y^2 = 1 의 1사분면 원호 길이 = pi/2 를 이용하여 pi 계산
       -> 원호를 잘게 나누어 선분 길이의 합으로 근사
    3) 몬테카를로 기법으로 pi 계산
       -> 1사분면 1x1 정사각형 안에 난수를 찍고,
          그 중 x^2 + y^2 <= 1 인 점의 비율을 이용
    4) 실제 pi 값과 비교하여 정밀도(오차, 일치 자리 수) 계산
*/

/* 실제 pi 값 (long double 사용) */
const long double REAL_PI = 3.141592653589793238462643383279502884L;

/* ---------------------------------------------------
   함수 1: atan(1) = pi/4 를 이용한 pi 계산
   --------------------------------------------------- */
long double calc_pi_atan(void)
{
    /* atan(1)은 pi/4 이므로 4를 곱하면 pi */
    return 4.0L * atanl(1.0L);
}

/* ---------------------------------------------------
   함수 2: 1사분면 원호 길이 = pi/2 를 이용한 pi 계산
   ---------------------------------------------------
   단위원 x^2 + y^2 = 1 의 1사분면 곡선을
   많은 작은 선분으로 나누어 길이를 근사한다.

   원 위의 점:
   y = sqrt(1 - x^2)

   인접한 두 점 (x1, y1), (x2, y2)의 거리:
   sqrt((x2-x1)^2 + (y2-y1)^2)

   이 길이를 모두 더하면 1사분면 원호 길이 ≈ pi/2
   따라서
   pi ≈ 2 * (원호 길이)
*/
long double calc_pi_arc_length(int n)
{
    long double dx = 1.0L / n;   // x를 0~1까지 n등분
    long double arc_sum = 0.0L;

    for (int i = 0; i < n; i++)
    {
        long double x1 = (long double)i * dx;
        long double x2 = (long double)(i + 1) * dx;

        long double y1 = sqrtl(1.0L - x1 * x1);
        long double y2 = sqrtl(1.0L - x2 * x2);

        /* 작은 선분 길이 */
        long double segment = sqrtl((x2 - x1) * (x2 - x1) +
                                    (y2 - y1) * (y2 - y1));

        arc_sum += segment;
    }

    /* 1사분면 원호 길이는 pi/2 이므로 pi = 2 * arc_sum */
    return 2.0L * arc_sum;
}

/* ---------------------------------------------------
   함수 3: 몬테카를로 기법으로 pi 계산
   ---------------------------------------------------
   1x1 정사각형 안에 점을 무작위로 찍는다.
   x^2 + y^2 <= 1 이면 1사분면의 단위원 내부 점이다.

   정사각형 넓이 = 1
   1사분면 원 넓이 = pi/4

   따라서
   내부 점 개수 / 전체 점 개수 ≈ pi/4
   => pi ≈ 4 * (내부 점 개수 / 전체 점 개수)
*/
long double calc_pi_monte_carlo(long long total_points)
{
    long long inside = 0;

    for (long long i = 0; i < total_points; i++)
    {
        /*
            rand()는 0 ~ RAND_MAX 범위 정수 난수를 만든다.
            이를 0.0 ~ 1.0 범위 실수로 바꿔 사용한다.
        */
        long double x = (long double)rand() / RAND_MAX;
        long double y = (long double)rand() / RAND_MAX;

        if (x * x + y * y <= 1.0L)
        {
            inside++;
        }
    }

    return 4.0L * (long double)inside / total_points;
}

/* ---------------------------------------------------
   함수 4: 소수점 아래 몇 자리까지 맞는지 계산
   ---------------------------------------------------
   두 값을 문자열로 출력한 뒤 앞에서부터 비교한다.
   단, long double 정밀도 한계 때문에 너무 많은 자리는 의미 없음.
*/
int count_matching_digits(long double a, long double b)
{
    char sa[100], sb[100];
    int count = 0;

    /* 소수점 아래 18자리까지 문자열로 변환 */
    sprintf(sa, "%.18Lf", a);
    sprintf(sb, "%.18Lf", b);

    for (int i = 0; sa[i] != '\0' && sb[i] != '\0'; i++)
    {
        if (sa[i] == sb[i])
        {
            /* 소수점은 자리 수에서 제외 */
            if (sa[i] != '.')
                count++;
        }
        else
        {
            break;
        }
    }

    /*
        예: "3.1415..."
        맨 앞의 정수부 3도 count에 포함되므로
        필요하면 출력 시 설명을 잘 해주면 된다.
    */
    return count;
}

/* ---------------------------------------------------
   함수 5: 결과 출력용
   --------------------------------------------------- */
void print_result(const char *title, long double pi_value)
{
    long double abs_error = fabsl(REAL_PI - pi_value);
    long double rel_error = abs_error / REAL_PI * 100.0L;
    int matched = count_matching_digits(REAL_PI, pi_value);

    printf("============================================================\n");
    printf("%s\n", title);
    printf("계산된 pi       = %.18Lf\n", pi_value);
    printf("실제 pi         = %.18Lf\n", REAL_PI);
    printf("절대오차        = %.18Le\n", abs_error);
    printf("상대오차(%%)     = %.18Le\n", rel_error);
    printf("앞에서부터 일치하는 자리 수(정수부 포함) = %d\n", matched);
    printf("============================================================\n\n");
}

int main(void)
{
    /* -----------------------------------------
       1. 난수 시드 설정
       프로그램 실행 시 1번만 설정하면 된다.
       ----------------------------------------- */
    srand((unsigned int)time(NULL));

    /* -----------------------------------------
       2. 각 방법으로 pi 계산
       ----------------------------------------- */
    long double pi_atan = calc_pi_atan();

    /*
        원호 길이 방법은 n이 커질수록 더 정확해진다.
        너무 작으면 오차가 크고,
        너무 크면 계산시간이 조금 늘어난다.
    */
    int n = 100000;
    long double pi_arc = calc_pi_arc_length(n);

    /*
        몬테카를로 방법은 점 개수가 많을수록 평균적으로 정확해진다.
        다만 난수라서 실행할 때마다 값이 조금씩 달라진다.
    */
    long long total_points = 1000000;
    long double pi_mc = calc_pi_monte_carlo(total_points);

    /* -----------------------------------------
       3. 결과 출력
       ----------------------------------------- */
    printf("실험 조건:\n");
    printf("- 원호 길이 분할 수 n = %d\n", n);
    printf("- 몬테카를로 점 개수 = %lld\n\n", total_points);

    print_result("1) atan(1) = pi/4 이용", pi_atan);
    print_result("2) 1사분면 원호 길이 이용", pi_arc);
    print_result("3) 몬테카를로 기법 이용", pi_mc);

    /* -----------------------------------------
       4. 난수 생성 예시(문제에 나온 부분)
       ----------------------------------------- */
    int random_num = rand();
    printf("[난수 생성 예시]\n");
    printf("랜덤 숫자(0 ~ RAND_MAX): %d\n", random_num);

    int range_num = rand() % 10000 + 1;
    printf("1 ~ 10000 랜덤 숫자: %d\n", range_num);

    return 0;
}