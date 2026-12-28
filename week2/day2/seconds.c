#include <stdio.h>
int main(void) {
    int total_sec;
    int hour, minute, second;
    printf("소요된 총 시간을 초를 입력하시오 : ");
    scanf("%d", &total_sec);

    hour = total_sec/3600;
    minute = total_sec%3600/60;
    second = total_sec%3600%60;

    printf("%d초 = %d시간 %d분 %d초\n", total_sec, hour, minute, second);

    return(0);
}
