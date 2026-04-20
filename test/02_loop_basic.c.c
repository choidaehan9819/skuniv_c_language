#include <stdio.h>

int main(void)
{
    int i;                 // 반복문에서 사용할 변수
    long long sum = 0;     // 합계 저장용 변수
                            // 1부터 10000000까지 더하면 int 범위를 넘을 수 있으므로 long long 사용

    // for문 구조
    // for (초기식; 조건식; 증감식)
    // 1) i를 1로 시작하고
    // 2) i가 10000000 이하인 동안 반복하고
    // 3) 한 번 돌 때마다 i를 1 증가시킴
    for (i = 1; i <= 10000000; i++)
    {
        sum += i;   // sum = sum + i 와 같은 뜻
    }

    printf("1부터 10000000까지의 합 = %lld\n", sum);

    return 0;
}