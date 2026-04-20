#include <stdio.h>

int main(void)
{
    int menu;               // 메뉴 선택용 변수
    int i;                  // for문 반복 변수
    long long sum = 0;      // 누적합 저장용

    double a, b, result;    // 계산기용 실수 변수
    char op;                // 계산기용 연산자

    while (1)
    {
        printf("\n===== 메뉴 =====\n");
        printf("1. For문 문제 실행\n");
        printf("2. While문 계산기 실행\n");
        printf("3. 종료\n");
        printf("선택 : ");

        if (scanf("%d", &menu) != 1)
        {
            printf("잘못된 입력입니다.\n");
            break;
        }

        switch (menu)
        {
            case 1:
                // 문제 1: for문 사용
                sum = 0;

                for (i = 1; i <= 10000000; i++)
                {
                    sum += i;
                }

                printf("1부터 10000000까지의 합 = %lld\n", sum);
                break;

            case 2:
                // 문제 2: while문 계산기
                while (1)
                {
                    printf("\n수식 입력 (예: 3.5 + 2.1), 종료는 q : ");

                    // 첫 번째 숫자 입력 시도
                    if (scanf("%lf", &a) != 1)
                    {
                        scanf(" %c", &op);

                        if (op == 'q' || op == 'Q')
                        {
                            printf("계산기 종료\n");
                            break;
                        }
                        else
                        {
                            printf("잘못된 입력입니다.\n");
                            while (getchar() != '\n');
                            continue;
                        }
                    }

                    scanf(" %c", &op);

                    if (scanf("%lf", &b) != 1)
                    {
                        printf("잘못된 숫자 입력입니다.\n");
                        while (getchar() != '\n');
                        continue;
                    }

                    switch (op)
                    {
                        case '+':
                            result = a + b;
                            printf("결과 = %.10lf\n", result);
                            break;

                        case '-':
                            result = a - b;
                            printf("결과 = %.10lf\n", result);
                            break;

                        case '*':
                            result = a * b;
                            printf("결과 = %.10lf\n", result);
                            break;

                        case '/':
                            if (b == 0)
                            {
                                printf("0으로 나눌 수 없습니다.\n");
                            }
                            else
                            {
                                result = a / b;
                                printf("결과 = %.10lf\n", result);
                            }
                            break;

                        default:
                            printf("잘못된 연산자입니다.\n");
                    }
                }
                break;

            case 3:
                printf("프로그램 종료\n");
                return 0;

            default:
                printf("잘못된 메뉴 선택입니다.\n");
        }
    }

    return 0;
}