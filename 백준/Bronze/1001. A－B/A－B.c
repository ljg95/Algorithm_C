// 두 정수 A와 B를 입력받은 다음, A+B를 출력하는 프로그램을 작성하시오.
// 첫째 줄에 A와 B가 주어진다. (0 < A, B < 10)

#include <stdio.h>

int minus(int a, int b);

int main() {
	int a, b;
	scanf("%d %d",&a,&b);
    if(a <= 0 || a >= 10 || b <= 0 || b >= 10) {
        printf("Error: A and B must be between 1 and 9.\n");
        return 1;
    }

	printf("%d\n",minus(a,b));
	return 0;
}

int minus(int a, int b) {
    return a - b;
}