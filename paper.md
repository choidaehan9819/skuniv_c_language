
# C언어 시험용 컨닝페이퍼 (오픈북 대비용)

이 문서는 시험장에서 빠르게 찾아보고, 바로 코드에 응용할 수 있도록 만든 C언어 요약본이다.  
주요 목표는 다음과 같다.

1. 자주 쓰는 문법을 빠르게 찾는다.
2. 문제 유형별로 바로 가져다 쓸 수 있는 코드 성분을 모아둔다.
3. 주석 설명까지 같이 넣어서, 코드 의미를 바로 파악한다.
4. 수식 계산, 난수, 반복문, 함수화, 오차 계산 같은 시험 단골 요소를 대비한다.

---

# 1. 기본 구조

```c
#include <stdio.h>

int main(void)
{
    printf("Hello, World!\n");
    return 0;
}
````

## 설명

* `#include <stdio.h>` : 표준 입출력 함수(`printf`, `scanf`)를 사용하기 위해 필요
* `int main(void)` : 프로그램 시작 함수
* `return 0;` : 정상 종료 의미

---

# 2. 자주 쓰는 헤더파일 정리

## 2-1. stdio.h

입출력 관련 함수 사용

### 자주 쓰는 함수

* `printf()` : 출력
* `scanf()` : 입력

```c
#include <stdio.h>
```

---

## 2-2. stdlib.h

난수, 메모리, 정수 절댓값 등

### 자주 쓰는 함수

* `rand()` : 난수 생성
* `srand()` : 난수 시드 설정
* `abs()` : 정수 절댓값

```c
#include <stdlib.h>
```

---

## 2-3. time.h

현재 시간 기반 시드 설정

### 자주 쓰는 함수

* `time(NULL)` : 현재 시간을 정수값처럼 반환

```c
#include <time.h>
```

---

## 2-4. math.h

수학 함수 사용

### 자주 쓰는 함수

* `sqrt(x)` : 제곱근
* `pow(a, b)` : a의 b제곱
* `atan(x)` : arctan
* `sin(x)`, `cos(x)` : 삼각함수
* `fabs(x)` : 실수 절댓값

```c
#include <math.h>
```

> gcc 컴파일 시 `math.h` 함수는 보통 `-lm` 옵션 필요
> 예:

```bash
gcc test.c -o test -lm
```

---

# 3. 자료형 정리

## 3-1. int

정수 저장

```c
int a = 10;
```

## 3-2. double

실수 저장

```c
double x = 3.14;
```

## 3-3. char

문자 1개 저장

```c
char ch = 'A';
```

---

# 4. printf / scanf 정리

## 4-1. printf 기본

```c
int a = 10;
double b = 3.14159;

printf("%d\n", a);
printf("%f\n", b);
printf("%.2f\n", b);
```

## 설명

* `%d` : int 출력
* `%f` : double 출력
* `%.2f` : 소수점 둘째 자리까지 출력

---

## 4-2. scanf 기본

```c
int a;
double b;

scanf("%d", &a);
scanf("%lf", &b);
```

## 설명

* `int` 입력은 `%d`
* `double` 입력은 `%lf`
* `scanf`에서는 변수 앞에 `&` 필요

---

# 5. 조건문 if / else

```c
int a = 10;

if (a > 0)
{
    printf("양수\n");
}
else if (a == 0)
{
    printf("0\n");
}
else
{
    printf("음수\n");
}
```

## 설명

* `if` : 조건이 참일 때 실행
* `else if` : 추가 조건
* `else` : 나머지 경우

---

# 6. switch-case

```c
int menu = 2;

switch (menu)
{
    case 1:
        printf("1번 선택\n");
        break;
    case 2:
        printf("2번 선택\n");
        break;
    case 3:
        printf("3번 선택\n");
        break;
    default:
        printf("잘못된 입력\n");
}
```

## 설명

* 여러 경우를 나눌 때 유용
* 각 `case` 뒤에 `break`를 안 쓰면 다음 case까지 이어서 실행됨
* `default`는 나머지 경우

---

# 7. 반복문

## 7-1. for문

```c
for (int i = 0; i < 5; i++)
{
    printf("%d\n", i);
}
```

## 설명

* 반복 횟수가 정해져 있을 때 자주 사용
* `i = 0` : 시작
* `i < 5` : 조건
* `i++` : 1씩 증가

---

## 7-2. while문

```c
int i = 0;

while (i < 5)
{
    printf("%d\n", i);
    i++;
}
```

## 설명

* 조건이 참인 동안 계속 반복

---

# 8. 함수 기본

## 8-1. 매개변수 없는 함수

```c
#include <stdio.h>

void hello(void)
{
    printf("안녕하세요\n");
}

int main(void)
{
    hello();
    return 0;
}
```

---

## 8-2. 값을 반환하는 함수

```c
#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int result = add(3, 5);
    printf("%d\n", result);
    return 0;
}
```

## 설명

* `int add(int a, int b)` : 정수 2개를 받아 정수 1개 반환
* `return` : 함수 결과 돌려줌

---

# 9. math.h 자주 쓰는 함수

## 9-1. sqrt()

```c
double x = sqrt(16.0);
printf("%.2f\n", x);   // 4.00
```

## 의미

* `sqrt(16.0)` = 4.0

---

## 9-2. pow()

```c
double x = pow(2.0, 3.0);
printf("%.2f\n", x);   // 8.00
```

## 의미

* `2^3 = 8`

---

## 9-3. fabs()

```c
double x = fabs(-3.14);
printf("%.2f\n", x);   // 3.14
```

## 의미

* 실수 절댓값

---

## 9-4. atan()

```c
double pi = 4.0 * atan(1.0);
printf("%.15f\n", pi);
```

## 의미

* `atan(1) = pi / 4`
* 따라서 `pi = 4 * atan(1)`

---

# 10. 난수 생성

## 10-1. 기본 난수

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    srand(time(NULL));   // 시드 설정

    int r = rand();
    printf("%d\n", r);

    return 0;
}
```

## 설명

* `srand(time(NULL))`는 실행할 때마다 다른 난수가 나오도록 설정
* 보통 프로그램 시작 시 1번만 호출

---

## 10-2. 특정 범위 난수

### 1 ~ 100

```c
int r = rand() % 100 + 1;
```

## 원리

* `rand() % 100` → 0 ~ 99
* `+1` → 1 ~ 100

---

## 10-3. 0 ~ 1 사이 실수 난수

```c
double x = (double)rand() / RAND_MAX;
```

## 설명

* 몬테카를로 기법에서 자주 사용
* `rand()`는 정수이므로 `RAND_MAX`로 나누어 실수 범위로 변환

---

# 11. 오차 계산

## 11-1. 절대오차

```c
double real_value = 3.141592653589793;
double approx = 3.14;

double abs_error = fabs(real_value - approx);
printf("%f\n", abs_error);
```

## 의미

* 절대오차 = `|실제값 - 근사값|`

---

## 11-2. 상대오차

```c
double rel_error = fabs(real_value - approx) / real_value;
printf("%f\n", rel_error);
```

## 의미

* 상대오차 = 절대오차 / 실제값

---

# 12. 자주 쓰는 수식 코드

## 12-1. 제곱

```c
double x = 3.0;
double y = x * x;
```

### 주의

* 단순 제곱은 `pow(x, 2)`보다 `x * x`가 더 직관적이고 빠름

---

## 12-2. 거리 공식

```c
double x1 = 1.0, y1 = 2.0;
double x2 = 4.0, y2 = 6.0;

double d = sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
printf("%f\n", d);
```

---

# 13. 시험 단골: pi 계산

---

## 13-1. atan(1) 이용

```c
#include <stdio.h>
#include <math.h>

int main(void)
{
    double pi = 4.0 * atan(1.0);
    printf("pi = %.15f\n", pi);
    return 0;
}
```

## 핵심 원리

* `atan(1) = pi/4`
* 따라서 `pi = 4 * atan(1)`

---

## 13-2. 1사분면 원호 길이 이용

단위원 `x^2 + y^2 = 1`의 1사분면 원호 길이는 `pi/2`이다.
이를 작은 선분의 길이 합으로 근사한다.

```c
#include <stdio.h>
#include <math.h>

int main(void)
{
    int n = 100000;
    double dx = 1.0 / n;
    double arc_sum = 0.0;

    for (int i = 0; i < n; i++)
    {
        double x1 = i * dx;
        double x2 = (i + 1) * dx;

        double y1 = sqrt(1.0 - x1 * x1);
        double y2 = sqrt(1.0 - x2 * x2);

        double segment = sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
        arc_sum += segment;
    }

    double pi = 2.0 * arc_sum;
    printf("pi = %.15f\n", pi);

    return 0;
}
```

## 핵심 원리

* 1사분면 원호 길이 = `pi / 2`
* 선분 길이들을 모두 더해 원호 길이 근사
* `pi = 2 * arc_sum`

---

## 13-3. 몬테카를로 기법

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void)
{
    int total = 1000000;
    int inside = 0;

    srand(time(NULL));

    for (int i = 0; i < total; i++)
    {
        double x = (double)rand() / RAND_MAX;
        double y = (double)rand() / RAND_MAX;

        if (x * x + y * y <= 1.0)
        {
            inside++;
        }
    }

    double pi = 4.0 * inside / total;
    printf("pi = %.15f\n", pi);

    return 0;
}
```

## 핵심 원리

* 1x1 정사각형 내부에서 무작위 점 생성
* `x^2 + y^2 <= 1`이면 1사분면 단위원 내부
* 원 내부 점 비율 ≈ `pi/4`
* 따라서 `pi ≈ 4 * inside / total`

---

## 13-4. 세 방법 비교 + 오차 계산

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <math.h>

int main(void)
{
    double real_pi = 3.141592653589793;

    // 1. atan 이용
    double pi_atan = 4.0 * atan(1.0);

    // 2. 원호 길이 이용
    int n = 100000;
    double dx = 1.0 / n;
    double arc_sum = 0.0;

    for (int i = 0; i < n; i++)
    {
        double x1 = i * dx;
        double x2 = (i + 1) * dx;
        double y1 = sqrt(1.0 - x1 * x1);
        double y2 = sqrt(1.0 - x2 * x2);

        double segment = sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
        arc_sum += segment;
    }

    double pi_arc = 2.0 * arc_sum;

    // 3. 몬테카를로 이용
    int total = 1000000;
    int inside = 0;

    srand(time(NULL));

    for (int i = 0; i < total; i++)
    {
        double x = (double)rand() / RAND_MAX;
        double y = (double)rand() / RAND_MAX;

        if (x * x + y * y <= 1.0)
        {
            inside++;
        }
    }

    double pi_mc = 4.0 * inside / total;

    // 오차 계산
    double err_atan = fabs(real_pi - pi_atan);
    double err_arc = fabs(real_pi - pi_arc);
    double err_mc = fabs(real_pi - pi_mc);

    printf("실제 pi      = %.15f\n", real_pi);
    printf("atan pi      = %.15f, 절대오차 = %.15f\n", pi_atan, err_atan);
    printf("arc pi       = %.15f, 절대오차 = %.15f\n", pi_arc, err_arc);
    printf("mc pi        = %.15f, 절대오차 = %.15f\n", pi_mc, err_mc);

    return 0;
}
```

---

# 14. 시험장에서 바로 가져다 쓰는 성분 모음

## 14-1. 입력받기 템플릿

```c
int n;
double x;

printf("정수 입력: ");
scanf("%d", &n);

printf("실수 입력: ");
scanf("%lf", &x);
```

---

## 14-2. 반복문 템플릿

```c
for (int i = 0; i < n; i++)
{
    // 반복 내용
}
```

---

## 14-3. 난수 템플릿

```c
srand(time(NULL));  // main에서 1번만

int r1 = rand();                // 기본 난수
int r2 = rand() % 10;           // 0~9
int r3 = rand() % 10 + 1;       // 1~10
double x = (double)rand() / RAND_MAX;  // 0~1 실수
```

---

## 14-4. 함수 템플릿

```c
double myfunc(double x)
{
    return x * x;
}
```

---

## 14-5. 절대오차 템플릿

```c
double error = fabs(real_value - approx_value);
```

---

# 15. 출력 형식 예쁘게 하는 법

```c
printf("값 = %.6f\n", x);
printf("정수 = %d\n", n);
printf("이름: %s\n", name);
```

## 자주 쓰는 형식

* `%.2f` : 소수점 2자리
* `%.6f` : 소수점 6자리
* `%.15f` : pi 같은 정밀 출력

---

# 16. 주석 예시 문구

시험장에서 주석까지 넣으면 훨씬 그럴듯해 보인다.

## 예시 1

```c
// atan(1) = pi/4 이므로 4를 곱해 pi를 계산
```

## 예시 2

```c
// rand()를 RAND_MAX로 나누어 0~1 사이 실수 난수 생성
```

## 예시 3

```c
// x^2 + y^2 <= 1 이면 반지름 1인 원 내부 점
```

## 예시 4

```c
// 절대오차 = |실제값 - 근사값|
```

---

# 17. 시험장에서 자주 꼬는 포인트

## 17-1. scanf에서 & 빼먹음

틀린 예:

```c
scanf("%d", n);
```

맞는 예:

```c
scanf("%d", &n);
```

---

## 17-2. double 입력인데 %f 사용

틀린 예:

```c
scanf("%f", &x);
```

맞는 예:

```c
scanf("%lf", &x);
```

---

## 17-3. rand 시드 설정 안 함

```c
srand(time(NULL));
```

없으면 실행할 때마다 비슷한 난수 흐름이 나올 수 있음

---

## 17-4. math.h 함수 쓰는데 -lm 안 붙임

```bash
gcc test.c -o test -lm
```

---

## 17-5. 정수 나눗셈 주의

틀린 예:

```c
double x = 4 / 3;
```

맞는 예:

```c
double x = 4.0 / 3.0;
```

---

# 18. 자주 나올 만한 응용 포인트

## 18-1. 반복 횟수 입력받게 바꾸기

```c
int n;
printf("반복 횟수 입력: ");
scanf("%d", &n);
```

---

## 18-2. 함수로 분리하기

```c
double calc_pi_atan(void)
{
    return 4.0 * atan(1.0);
}
```

---

## 18-3. 세 방법 결과를 비교표처럼 출력하기

```c
printf("atan 방법       : %.15f\n", pi_atan);
printf("원호 길이 방법  : %.15f\n", pi_arc);
printf("몬테카를로 방법 : %.15f\n", pi_mc);
```

---

# 19. 시험 직전 빠른 암기 포인트

## 무조건 기억

* `printf("%d", a);`
* `scanf("%d", &a);`
* `scanf("%lf", &x);`
* `for (int i = 0; i < n; i++)`
* `srand(time(NULL));`
* `rand() % 100 + 1`
* `(double)rand() / RAND_MAX`
* `sqrt()`, `pow()`, `fabs()`, `atan()`
* `pi = 4.0 * atan(1.0);`
* `fabs(real - approx)`

---

# 20. 시험용 한줄 요약

## atan 이용 pi

```c
double pi = 4.0 * atan(1.0);
```

## 1~100 난수

```c
int r = rand() % 100 + 1;
```

## 0~1 실수 난수

```c
double x = (double)rand() / RAND_MAX;
```

## 원 안 판정

```c
if (x*x + y*y <= 1.0)
```

## 절대오차

```c
double err = fabs(real - approx);
```

## 상대오차

```c
double rel = fabs(real - approx) / real;
```

---

```
%d : int
%f : 실수 출력
%c : 문자 1개
%s : 문자열
\n : 줄바꿈
