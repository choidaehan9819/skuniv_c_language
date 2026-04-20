#include <stdio.h>

int main(void)
{
    int menu;   // 메뉴 번호 저장
    int a, b;   // 정수 두 개 저장

    printf("메뉴를 선택하세요\n");
    printf("1. 덧셈\n");
    printf("2. 뺄셈\n");
    printf("3. 곱셈\n");
    printf("4. 나눗셈\n");
    printf("선택 : ");
    scanf("%d", &menu);

    printf("두 정수 입력 : ");
    scanf("%d %d", &a, &b);

    switch (menu)
    {
        case 1:
            printf("결과 = %d\n", a + b);
            break;

        case 2:
            printf("결과 = %d\n", a - b);
            break;

        case 3:
            printf("결과 = %d\n", a * b);
            break;

        case 4:
            if (b == 0)
            {
                printf("0으로 나눌 수 없습니다.\n");
            }
            else
            {
                printf("결과 = %d\n", a / b);
            }
            break;

        default:
            printf("잘못된 메뉴 선택입니다.\n");
    }

    return 0;
}