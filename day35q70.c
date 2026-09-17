//Q70: Rotate an array to the right by k positions.

#include <stdio.h>
// Function to rotate the array to the right by k positions
void rotateRight(int arr[], int n, int k) {
    k = k % n; // Handle cases where k is larger than n
    // Reverse the entire array
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
    // Reverse the first k elements
    for (int i = 0; i < k / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[k - 1 - i];
        arr[k - 1 - i] = temp;
    }
    // Reverse the remaining elements
    for (int i = k; i < k + (n - k) / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - 1 - (i - k)];
        arr[n - 1 - (i - k)] = temp;
    }
}
int main() {
    int n, k;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter the number of positions to rotate right: ");
    scanf("%d", &k);
    int arr[n];
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    rotateRight(arr, n, k);
    printf("Array after rotating right by %d positions:\n", k);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}