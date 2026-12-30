#include <stdio.h>

int main(void) {
	int answer = 37;
	int num = 0;

	printf("정수를 입력하시오 : ");
	scanf("%d", &num);
	int repeat = 1;

	while(num != answer) {

		if(num > answer){
			printf("지금 숫자보다 낮은 숫자를 입력하시오\n");
			scanf("%d", &num);
		} else {
			printf("지금 숫자보다 높은 숫자를 입력하시오\n");
			scanf("%d", &num);
		}

		repeat += 1;
	}
	printf("%d번째에 정답(37)을 찾았습니다.\n", repeat);
	return 0;
}
