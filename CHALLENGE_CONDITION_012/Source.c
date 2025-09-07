#pragma warning(disable:4996)


#include <stdio.h>


int main() {

	int heurs1, minute1, seconds1; //PREMIERE INSTANST
	int heurs2, minute2, seconds2; //DEXIEME INSTANT

	printf(" enter heurs 1 \n");
	scanf("%d", &heurs1);

	printf(" enter minute1 \n");
	scanf("%d", &minute1);

	printf(" enter seconds1 \n");
	scanf("%d", &seconds1);

	printf(" enter heurs2 \n");
	scanf("%d", &heurs2);

	printf(" enter minute2 \n");
	scanf("%d", &minute2);

	printf(" enter seconds2 \n");
	scanf("%d", &seconds2);


	if (heurs1 < heurs2) {
		printf("le premier instant precede le second \n");
	}
	else if (heurs1 > heurs2) {
		printf(" le second precede le premier \n");
	}
	else if (minute1 < minute2) {
		printf("le premier instant precede le second \n");
	}
	else if (minute1 > minute2) {
		printf(" le second precede le premier \n");
	}
	else if (seconds1 < seconds2) {
		printf("le premier instant precede le second \n");
	}
	else if (seconds1 > seconds2) {
		printf(" le second precede le premier \n");
	}
	else {
		printf("le deux sont identiques \n");
	}

	return 0;
}