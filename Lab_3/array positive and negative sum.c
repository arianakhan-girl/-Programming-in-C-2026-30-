#include <stdio.h>
int main(){
int n, i, positive = 0, negative = 0;
	scanf("%d", &n);
	int arr[n];
	for(i =0; i < n; i++){
	scanf("%d", &arr[i]);
	}
	for(i = 0; i < n; i++){
		if (arr[i] > 0){
		positive = positive + arr[i];
	} else if (arr[i] < 0){
		negative = negative + arr[i];
	}
	}
		printf("%d\n", positive);
	printf("%d\n", negative);
	return 0;
}