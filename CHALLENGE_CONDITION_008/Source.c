#pragma warning(disable:4996)


#include <stdio.h>

int main() {
	float moyenne;

	printf("enter moyenne \n");
	scanf("%f", &moyenne);


	if (moyenne < 10) {

		printf("echec \n");
	}

	else if (moyenne >= 10 && moyenne < 12) {
		printf("passable \n");
	}

	else if (moyenne >= 12 && moyenne < 14) {
		printf("assez bien \n");
	}


	else if (moyenne >= 14 && moyenne < 16) {
		printf(" bien \n");
	}

	else {
		printf("tres bien \n");
	}
	return 0;

	}