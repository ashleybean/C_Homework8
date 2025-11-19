#include <stdio.h>

int sumArray(int arr[], int size) {
    if (size == 0)
	//base case
        return 0;
    //recursive call
    return arr[size - 1] + sumArray(arr, size - 1);
}

int main() {
    int size;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    if (size <= 0) {
        printf("Error: size must be positive.\n");
        return 1;
    }

    int arr[size];

    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Sum of array elements is %d\n", sumArray(arr, size));
    return 0;
}
