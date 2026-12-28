#include <stdio.h>
int main(void) {
    int a, b;
    printf("두 개의 정수를 입력하시오 : ");
    scanf("%d %d", &a, &b);

    printf("더하기 결과 : %d\n", a + b);
    printf("빼기 결과 : %d\n", a - b);
    printf("곱하기 결과 : %d\n", a * b);
    printf("나누기 결과 : %.3f\n", (double)a / b);

    return(0);
}