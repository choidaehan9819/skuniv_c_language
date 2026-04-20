#include <stdio.h>
#include <math.h>

int main(void)
{
    /* 
       [문제]
       math.h의 다양한 함수를 이용하여 주요 수식의 값을 계산하는 프로그램 작성

       [사용할 수식]
       1. RC 회로의 충전 전압
          Vc(t) = E * (1 - e^(-t / (R*C)))

       2. 교류 전압의 실효값(RMS)
          Vrms = Vpeak / sqrt(2)

       3. 임피던스 위상각
          phi = tan^(-1)(XL / R)

       [math.h에서 사용하는 대표 함수]
       exp(x)   : e^x
       sqrt(x)  : 제곱근
       atan(x)  : arctan(x), 결과는 라디안 단위
    */

    /* -----------------------------
       1. 변수 선언
       -----------------------------
       double을 사용한 이유:
       - 실수 계산의 정밀도를 높이기 위해서
       - float보다 double이 더 일반적으로 안전함
    */
    double E = 5.0;         // 최종 전압(예: 공급 전압)
    double t = 2.0;         // 시간
    double R = 1000.0;      // 저항(ohm)
    double C = 0.001;       // 커패시턴스(F)

    double Vpeak = 10.0;    // 교류 전압의 최대값
    double XL = 200.0;      // 유도성 리액턴스

    double Vc;              // RC 충전 전압 계산 결과
    double Vrms;            // 실효값 계산 결과
    double phi_rad;         // 위상각(라디안)
    double phi_deg;         // 위상각(도)

    /* -----------------------------
       2. RC 회로의 충전 전압 계산
       -----------------------------
       공식:
       Vc(t) = E * (1 - e^(-t / (R*C)))

       여기서 e^x는 C언어에서 exp(x)로 계산
       즉,
       e^(-t/(R*C))  -> exp(-t/(R*C))
    */
    Vc = E * (1.0 - exp(-t / (R * C)));

    /* -----------------------------
       3. RMS 계산
       -----------------------------
       공식:
       Vrms = Vpeak / sqrt(2)

       sqrt(2)는 2의 제곱근
    */
    Vrms = Vpeak / sqrt(2.0);

    /* -----------------------------
       4. 임피던스 위상각 계산
       -----------------------------
       공식:
       phi = tan^(-1)(XL / R)

       C언어에서 tan^(-1)는 atan() 함수 사용
       주의:
       atan()의 결과는 "도(degree)"가 아니라 "라디안(radian)"
       그래서 degree로 보고 싶으면 변환이 필요함

       degree 변환식:
       degree = radian * 180 / pi
    */
    phi_rad = atan(XL / R);
    phi_deg = phi_rad * 180.0 / 3.141592653589793;

    /* -----------------------------
       5. 출력
       -----------------------------
       %.6lf :
       - 소수점 아래 6자리까지 출력
       - double 출력 형식
    */
    printf("===== math.h 수식 계산 결과 =====\n");

    printf("\n[1] RC 회로의 충전 전압\n");
    printf("E = %.2lf, t = %.2lf, R = %.2lf, C = %.6lf\n", E, t, R, C);
    printf("Vc(t) = E * (1 - e^(-t/(R*C)))\n");
    printf("Vc(%.2lf) = %.6lf V\n", t, Vc);

    printf("\n[2] 교류 전압의 실효값(RMS)\n");
    printf("Vpeak = %.2lf\n", Vpeak);
    printf("Vrms = Vpeak / sqrt(2)\n");
    printf("Vrms = %.6lf V\n", Vrms);

    printf("\n[3] 임피던스 위상각\n");
    printf("XL = %.2lf, R = %.2lf\n", XL, R);
    printf("phi = atan(XL / R)\n");
    printf("phi = %.6lf rad\n", phi_rad);
    printf("phi = %.6lf degree\n", phi_deg);

    return 0;
}