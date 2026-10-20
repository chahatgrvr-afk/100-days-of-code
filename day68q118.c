//Write a program to take an input array of size n. The array should contain all the integers between 0 to n except for one. Print that missing number

#include <stdio.h>

int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n - 1];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < n - 1; i++) {
        scanf("%d", &arr[i]);
    }

    int expected_sum = n * (n + 1) / 2;
    int actual_sum = 0;

    for (int i = 0; i < n - 1; i++) {
        actual_sum += arr[i];
    }

    int missing_number = expected_sum - actual_sum;
    printf("The missing number is: %d\n", missing_number);

    return 0;
}