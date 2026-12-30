#include <stdio.h>

int main(void) {
	int a, b;
	char c;
	printf("두수의 연산 식을 입력하시오: ");
	scanf("%d %c %d", &a, &c, &b);
        switch (c) {
		case '+':
			printf("%d %c %d = %d\n", a, c, b, a+b);
			break;
		case '-':
			printf("%d %c %d = %d\n", a, c, b, a-b);
			break;
		case '*':
			printf("%d %c %d = %d\n", a, c, b, a*b);
			break;
		case '/':
			if (b == 0) {
				printf("Warning deminator\n");
			} else {
				printf("%d %c %d = %.2f\n", a, c, b, (double)a/b);
			}
			break;
	}
	return(0);
}
