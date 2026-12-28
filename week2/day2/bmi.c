#include <stdio.h>
int main(void) {
    double height, weight, BMI;
    printf("키(cm)와 몸무게(kg)을 입력하시오 : ");
    scanf("%lf %lf", &height, &weight);
    BMI = weight/((height/100)*(height/100));

    printf("키(%fcm), 몸무게(%fkg) 이면 BMI = %.1f\n", height, weight, BMI);
    return(0);
}
