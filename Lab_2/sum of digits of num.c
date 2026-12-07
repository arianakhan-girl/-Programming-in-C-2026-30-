#include <stdio.h>
int main(){
	int a, s=0, r;
	scanf("%d", &a);
if (a >= 10000 && a <= 99999){
	

while (a != 0)
	{
		r= a%10;
		s= s+r;
		a= a/10;
	}
	printf("%d", s);
}
	else {
	printf("Invalid input");
	}
}