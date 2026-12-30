#include <stdio.h>

int main(void){
	int n;
	int is_prime = 1;

	printf("2이상의 정수(n)를 입력하시오 : ");
	scanf("%d", &n);

	if(n < 2) {
		is_prime = 0;
	} else {
		for(int i = 2; i < n; i++) {
			if(n % i == 0) {
				is_prime = 0;
				break;
			}
		}
	}
		
	if(is_prime == 1) {
		printf("%d는 소수입니다.\n", n);
	} else {
		printf("%d는 소수가 아닙니다.\n", n);
	}
	return 0;
}
