//Write a program to take an integer array arr and an integer k as inputs. Print the maximum sum of all the subarrays of size k.

#include <stdio.h>
int main() {
    int arr[] = {1, 2, 3, 4, 5};
    int k = 3;
    int n = sizeof(arr) / sizeof(arr[0]);
    int max_sum = -1000000; // Initialize to a very small number

    for (int i = 0; i <= n - k; i++) {
        int current_sum = 0;
        for (int j = i; j < i + k; j++) {
            current_sum += arr[j];
        }
        if (current_sum > max_sum) {
            max_sum = current_sum;
        }
    }

    printf("Maximum sum of subarrays of size %d: %d\n", k, max_sum);
    return 0;
}