#include <stdio.h>

// Function to calculate factorial
unsigned long long factorial(int n) {
    if (n ==0 || n==1) 
	return 1;
    return (unsigned long long)n*factorial(n-1);
}

int main() {
    int num;
    printf("Enter a number: ");
    if(scanf("%d", &num)!=1){
	printf("Invalid input\n");
	return 1;
    }
    if(num<0){
	printf("Factorial is not defined for negativa numbers\n");
	return 1;
     }
    if(num>20){
	printf("error, result may overflow\n");
	return 1;
    }
    

    printf("Factorial = %llu\n", factorial(num));
    return 0;
}
