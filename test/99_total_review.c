#include <stdio.h>
#include <math.h>

int main(void)
{
    double E, t, R, C;
    double Vpeak;
    double XL;
    double Vc, Vrms, phi_rad, phi_deg;

    printf("RC 회로 계산에 필요한 E, t, R, C를 입력하세요: ");
    scanf("%lf %lf %lf %lf", &E, &t, &R, &C);

    Vc = E * (1.0 - exp(-t / (R * C)));

    printf("교류 전압의 최대값 Vpeak를 입력하세요: ");
    scanf("%lf", &Vpeak);

    Vrms = Vpeak / sqrt(2.0);

    printf("위상각 계산에 필요한 XL, R를 입력하세요: ");
    scanf("%lf %lf", &XL, &R);

    phi_rad = atan(XL / R);
    phi_deg = phi_rad * 180.0 / 3.141592653589793;

    printf("\n===== 계산 결과 =====\n");
    printf("RC 회로의 충전 전압 Vc(t) = %.6lf V\n", Vc);
    printf("교류 전압의 실효값 Vrms = %.6lf V\n", Vrms);
    printf("임피던스 위상각 phi = %.6lf rad\n", phi_rad);
    printf("임피던스 위상각 phi = %.6lf degree\n", phi_deg);

    return 0;
}