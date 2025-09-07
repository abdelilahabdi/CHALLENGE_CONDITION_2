#pragma warning(disable:4996)


#include <stdio.h>

int main() {

	char lettre;
	
	printf(" enter lettre \n");
	scanf(" %c", &lettre);

	if ((lettre >= 65 && lettre <= 90) || (lettre >= 97 && lettre <= 122)) {
		printf(" lettre alphabetique \n");

		if (lettre >= 65 && lettre <= 90) {
			printf("Majuscules \n");
		}
		else if (lettre >= 97 && lettre <= 122) {
			printf("Minuscules \n");
		}
		
	}


	else {
		printf(" lettre n est pas alphabetique \n");
	}
	return 0;

}