//Write a Program to take an integer array nums. Print an array answer such that answer[i] is equal to the product of all the elements of nums except nums[i]. The product of any prefix or suffix of nums is guaranteed to fit in a 32-bit integer.

#include <stdio.h>
int main() {
    int nums[] = {1, 2, 3, 4};
    int n = sizeof(nums) / sizeof(nums[0]);
    int answer[n];

    // Calculate the product of all elements
    int total_product = 1;
    for (int i = 0; i < n; i++) {
        total_product *= nums[i];
    }

    // Fill the answer array
    for (int i = 0; i < n; i++) {
        answer[i] = total_product / nums[i];
    }

    // Print the answer array
    printf("Answer array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", answer[i]);
    }
    printf("\n");

    return 0;
}