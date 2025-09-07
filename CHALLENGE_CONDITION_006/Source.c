
#pragma warning(disable:4996)


#include <stdio.h>

int main() {
	int num;

	printf("enter num \n");
	scanf("%d", &num);

	if (num > 0) {
		printf("Positif \n");
	}


	else if (num < 0) {
		printf("Negatif \n");
	}

	else  {
		printf("Nul \n");

	}


	return 0;
}