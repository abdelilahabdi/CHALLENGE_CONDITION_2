#pragma warning(disable:4996)


#include <stdio.h>
#include <time.h>

int main() {

	int num;


	
	srand(time(NULL));
	num = rand() % 7 + 1;


	switch (num) {



	case 1:
		printf("lundi \n");
		break;

	case 2:
		printf("mardi \n");
		break;

	case 3:
		printf("mercredi \n");
		break;

	case 4:
		printf("jeudi \n");
		break;

	case 5:
		printf("vendredi \n");
		break;

	case 6:
		printf("samedi \n");
		break;

	case 7:
		printf("dimanche \n");
		break;

	default:
		printf("erreur \n");
		break;


	}


	return 0;
}