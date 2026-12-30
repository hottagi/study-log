#include <stdio.h>

int main(void) {
	int a;
	printf("점수를 입력하시오:");
	scanf("%d", &a);
        if (a>=0 && a< 60) {
		printf("F 입니다.\n");
	} else if (a>=60 && a< 70) {
		printf("D 입니다.\n");
	} else if (a>=70 && a< 80) {
		printf("C 입니다.\n");
	} else if (a>=80 && a< 90) {
		printf("B 입니다.\n");
	} else if (a>=90 && a< 100) {
		printf("A 입니다.\n");
	} else {
		printf("잘못된 점수\n");
	}
	return(0);
}
