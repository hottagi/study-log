
#include <stdio.h>

int main(void) {
	printf("==============================================\n");
	for (int i = 1; i <= 9; i++) {
		for(int j = 2; j <= 4; j++) {
			printf("%d × %d = %2d	", j, i, j*i);
		}
		printf("\n");
	}
	printf("==============================================\n");
	for (int i = 1; i <= 9; i++) {
		for(int j = 5; j <= 7; j++) {
			printf("%d × %d = %2d	", j, i, j*i);
		}
		printf("\n");
	}
	printf("==============================================\n");
	for (int i = 1; i <= 9; i++) {
		for(int j = 8; j <= 9; j++) {
			printf("%d × %d = %2d	", j, i, j*i);
		}
		printf("\n");
	}
	return(0);
}
