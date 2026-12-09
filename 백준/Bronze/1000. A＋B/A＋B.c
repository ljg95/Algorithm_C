#include <stdio.h>

int sum(int a, int b);

int main() {
	int a, b;
	scanf("%d %d",&a,&b);
    if(a <= 0 || a >= 10 || b <= 0 || b >= 10) {
        printf("Error: A and B must be between 1 and 9.\n");
        return 1;
    }

	printf("%d\n",sum(a,b));
	return 0;
}

int sum(int a, int b) {
    return a + b;
}