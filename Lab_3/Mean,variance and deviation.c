#include <stdio.h>
#include <math.h> 
int main(){
int i=0,n;
printf("Enter the number of values: ");
	scanf("%d", &n);
	float arr[n];
	printf("Enter values : ");
	while(i < n){
	scanf("%f", &arr[i]);
		i++;
	}
	float sum=0.0;
	for(i = 0; i < n; i++){
		sum += arr[i];
	}
	float mean = (sum) / n;
	float sum_sq_diff = 0;
	for(i = 0; i < n; i++){
	sum_sq_diff += (arr[i] - mean) * (arr[i] - mean);
	}
	float variance = sum_sq_diff/n;
	float deviation = sqrt(variance);
	printf("Mean = %.2f\n", mean);
	printf("Variance = %.2f\n", variance);
	printf("Deviation = %.2f\n", deviation);
	return 0;
}