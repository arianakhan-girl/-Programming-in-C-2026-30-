#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int num) {
if(num <= 1){
	return 0;
}
	for(int i = 2; i <= sqrt(num); i++){
		if (num % i == 0){
			return 0;
		}
	}
	return 1;
}

// Function to check if a number is an Armstrong number
int is_armstrong(int num) {
	if(num < 0){
	return 0;
}
	int temp = num;
	int digits = 0;
	int sum = 0;
	int count = num;
	
	if(count == 0){
		digits = 1;
	}
	while(count > 0){
		digits++;
		count /= 10;
	}
	while (temp > 0){
		int remainder = temp % 10;
		sum += round(pow(remainder, digits));
		temp /= 10;
	}
	return (sum == num);
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
