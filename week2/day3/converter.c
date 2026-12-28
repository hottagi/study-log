#include <stdio.h>

int main(void) {
    int num;
    const double INCH2CM = 2.54;
    const double KG2LB = 2.20462;
    const double C2F = (double)9/5;
    const double KM2ML = 0.621371;
    const int H2M = 60;
    const int D2H = 24;

    printf("양의 정수를 입력하세요: ");
    scanf("%d", &num);

    printf("=====================================\n");
    printf("%8d cm      = %8.2f inch\n", num, num/INCH2CM);
    printf("%8d inch    = %8.2f cm\n", num, num*INCH2CM);
    printf("%8d kg      = %8.2f lb\n", num, num*KG2LB);
    printf("%8d ℃       = %8.2f ℉\n", num, num*C2F + 32);
    printf("%8d km      = %8.2f mile\n", num, num*KM2ML);
    printf("%8d minutes = %d days, %d hours, %d minutes\n", num, num/(H2M*D2H), (num/H2M)%D2H, num%H2M);

    return(0);

//1. 값 하나를 입력받는다
//2. cm → inch, inch → cm
//3. kg -> lb
//4. 섭씨 -> 화씨
//5. km -> mile
//6. 결과를 줄 맞춰 출력한다
}


