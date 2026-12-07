#include <stdio.h>
void main(){
	int month;
	int a = 31;
	int b = 30;
	int c = 28;
	int d = 29;
	printf("Enter month number: ");
	scanf("%d", &month);
	switch(month) {
		case 1:
		printf("%d days\n", a);
		break;

		case 2:
		printf("%d or %d days\n", c,d);
		break;

		case 3:
		printf("%d days\n", a);
		break;

		case 4:
		printf("%d days\n", b);
		break;

		case 5:
		printf("%d days\n", a);
		break;

		case 6:
		printf("%d days\n", b);
		break;

		case 7:
		printf("%d days\n", a);
		break;

		case 8:
		printf("%d days\n", a);
		break;

		case 9:
		printf("%d days\n", b);
		break;

		case 10:
		printf("%d days\n", a);
		break;

		case 11:
		printf("%d days\n", b);
		break;

		case 12:
		printf("%d days\n", a);
		break;

		default:
		printf("Invalid month number\n");
	}
	}

