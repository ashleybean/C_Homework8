#include <stdio.h>

int gcd(int x, int y) {
    //base case
    if (x % y == 0)
        return y;
    //recursive call
    return gcd(y, x % y);
}

int main() {
    int a1, b1, a2, b2;

    //first pair
    printf("Enter first pair of positive integers: ");
    scanf("%d %d", &a1, &b1);

    //second pair
    printf("Enter second pair of positive integers: ");
    scanf("%d %d", &a2, &b2);

    //validate user input (must be positive)
    if (a1 <= 0 || b1 <= 0 || a2 <= 0 || b2 <= 0) {
    printf("Error: all numbers must be positive.\n");
    return 1;
}
    
    printf("gcd(%d, %d) = %d\n", a1, b1, gcd(a1, b1));
    printf("gcd(%d, %d) = %d\n", a2, b2, gcd(a2, b2));

    return 0;
}
