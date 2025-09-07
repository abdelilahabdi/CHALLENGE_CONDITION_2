#pragma warning(disable:4996)


#include <stdio.h>

int main() {
	char num;
	printf("enter num \n");
	scanf(" %c", &num);
	if (num >= 65 && num <= 90) { //65 pour A and Z pour 90 
		printf(" caractere est une lettre majuscule \n");
	}
	else {
		printf("caractere n est pas une lettre majuscule \n");
	}
	return 0;
}