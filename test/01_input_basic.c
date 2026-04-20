#include <stdio.h>

int main(void)
{
    double a, b;   // 실수형 변수
                   // float보다 double이 정밀도가 더 높음
    char op;       // 연산자 저장용 변수 (+, -, *, /, q)

    while (1)      // 무한 반복
    {
        printf("\n첫 번째 수 입력 (종료: q) : ");

        // scanf("%lf", &a)
        // 사용자가 실수 하나를 입력하면 a에 저장
        // 성공하면 1을 반환
        // 실패하면 1이 아닌 값 반환
        if (scanf("%lf", &a) != 1)
        {
            // 숫자를 못 읽었다는 뜻
            // 그러면 문자를 읽어 봄
            scanf(" %c", &op);

            // q 또는 Q가 들어오면 종료
            if (op == 'q' || op == 'Q')
            {
                printf("프로그램 종료\n");
                break;   // while문 탈출
            }
            else
            {
                printf("잘못된 입력입니다.\n");

                // 입력 버퍼 비우기
                // 잘못 입력된 문자들이 남아 있으면 다음 scanf에도 영향을 줌
                while (getchar() != '\n');

                continue;   // while문의 처음으로 돌아감
            }
        }

        printf("연산자 입력 (+, -, *, /) : ");
        scanf(" %c", &op);   // 앞의 공백은 엔터나 공백을 무시하기 위해 넣음

        printf("두 번째 수 입력 : ");
        if (scanf("%lf", &b) != 1)
        {
            printf("잘못된 숫자 입력입니다.\n");
            while (getchar() != '\n');
            continue;
        }

        // 연산자에 따라 분기
        if (op == '+')
        {
            printf("결과 = %.10lf\n", a + b);
        }
        else if (op == '-')
        {
            printf("결과 = %.10lf\n", a - b);
        }
        else if (op == '*')
        {
            printf("결과 = %.10lf\n", a * b);
        }
        else if (op == '/')
        {
            if (b == 0)
            {
                printf("0으로 나눌 수 없습니다.\n");
            }
            else
            {
                printf("결과 = %.10lf\n", a / b);
            }
        }
        else
        {
            printf("잘못된 연산자입니다.\n");
        }
    }

    return 0;
}