
#include <stdio.h>

int main(void) {
	int a;
	printf("4자리 연도를 입력하시오: ");
	scanf("%d", &a);

        if ((a%4==0 && a%100!=0) || a%400 == 0) {
		printf("%d년은 윤년 입니다.\n", a);
	} else {
		printf("%d년은 평년 입니다.\n", a);
	}
	return(0);
}
