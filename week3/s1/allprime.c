#include <stdio.h>

int main(void){
	int n;
	printf("정수 N을 입력하시오 : ");
	scanf("%d", &n);
	
    printf("%d까지 정수중 소수는 다음과 같다. \n", n);

	for(int num = 2; num <= n; num++) {

		int is_prime = 1;

		for(int i = 2; i < num; i++) {
				if(num % i == 0) {
					is_prime = 0;
					break;
				}
		}
		
		if(is_prime == 1) {
			printf("%d ", num);
		}

	}
	printf("\n");
	return 0;
}
