#include <stdio.h>

int main() {
	int num;
	
	printf("What number do you want the Multiplication Table of? \n");
	
	printf(">> ");
	scanf("%d", &num);
	printf("\n");
	
	for(int i=1; i<=10; i++) {
		printf("%d x %d = %d \n", num, i, num*i);
	}
	
	return 0;
}
