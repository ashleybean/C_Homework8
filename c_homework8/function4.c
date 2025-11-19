#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdarg.h>

//variadic function to sum integers
int sumAll(int count, ...) {
    va_list args;
    va_start(args, count);

    int sum = 0;
    for (int i = 0; i < count; i++) {
	    //get next integer
	    sum += va_arg(args, int);
    }

    va_end(args);
    return sum;
}

int main() {
	//seed random generator
      	srand(time(NULL));

    //generate 4 random numbers
    int a = rand() % 99 + 1;
    int b = rand() % 99 + 1;
    int c = rand() % 99 + 1;
    int d = rand() % 99 + 1;

    //generate 6 random numbers
    int e = rand() % 99 + 1;
    int f = rand() % 99 + 1;
    int g = rand() % 99 + 1;
    int h = rand() % 99 + 1;
    int i = rand() % 99 + 1;
    int j = rand() % 99 + 1;

    int sum4 = sumAll(4, a, b, c, d);
    int sum6 = sumAll(6, e, f, g, h, i, j);

    printf("4 random numbers: %d, %d, %d, %d\n", a, b, c, d);
    printf("Sum of 4 numbers = %d\n\n", sum4);

    printf("6 random numbers: %d, %d, %d, %d, %d, %d\n", e, f, g, h, i, j);
    printf("Sum of 6 numbers = %d\n", sum6);

    return 0;
}

