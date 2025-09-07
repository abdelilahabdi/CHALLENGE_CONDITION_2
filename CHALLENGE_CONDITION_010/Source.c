#pragma warning(disable:4996)


#include <stdio.h>

int main() {

	int num1, num2, num3;



	printf("enter num1 \n");
	scanf("%d", &num1);

	printf("enter num2 \n");
	scanf("%d", &num2);

	printf("enter num3 \n");
	scanf("%d", &num3);

	printf("%d-%d-%d \n", num1, num2, num3);

	switch (num2) {



	case 1:
		printf("%d-%s-%d \n", num1,"janvier", num3);
		break; 

	case 2:
		printf("%d-%s-%d \n", num1,"fevrier", num3);
		break;

	case 3:
		printf("%d-%s-%d \n", num1,"mars", num3);
		break;

	case 4:
		printf("%d-%s-%d \n", num1,"avril", num3);
		break;

	case 5:
		printf("%d-%s-%d \n", num1,"mai", num3);
		break;

	case 6:
		printf("%d-%s-%d \n", num1,"jun", num3);
		break;

	case 7:
		printf("%d-%s-%d \n", num1,"july", num3);
		break;

	case 8:
		printf("%d-%s-%d \n", num1,"august", num3);
		break;

	case 9:
		printf("%d-%s-%d \n", num1,"september", num3);
		break;

	case 10:
		printf("%d-%s-%d \n", num1,"october", num3);
		break;

	case 11:
		printf("%d-%s-%d \n", num1,"november", num3);
		break;

	case 12:
		printf("%d-%s-%d \n", num1,"december", num3);
		break;

	default:
		printf("erreur \n");
		break;

		
	}
	

	return 0;
}