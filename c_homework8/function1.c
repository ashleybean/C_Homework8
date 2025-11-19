#include <stdio.h>

int factorial(int n) {

	//base case
      	if (n == 0)   
	       	return 1;
    //recursive call
    return n * factorial(n - 1);
}

int main() {
    int num;

    //ask user for input
    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    //input validation
    if (num < 0) {
        printf("Error: number must be non-negative.\n");
        return 1;
    }

    //compute and display result
    printf("Factorial of %d is %d\n", num, factorial(num));

    return 0;
}
