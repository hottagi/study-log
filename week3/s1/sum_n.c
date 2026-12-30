#include <stdio.h>

int main(void) {
	int n, t_sum = 0, e_sum = 0;
	printf("1보다 큰 정수를 입력하시오: ");
	scanf("%d", &n);

        for(int i = 1; i <= n; i++) {
		t_sum += i;
		if (i % 2 == 0) {
			e_sum += i;
		}
	}
	printf("1~%d까지 총합 = %d이고, 1~%d까지 정수중 짝수의 합 = %d 이다. \n", n, t_sum, n, e_sum);
	return(0);
}
