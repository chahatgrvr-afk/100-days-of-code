//Q68: Delete an element from an array.

#include <stdio.h>
int main() {
    int n, i, position;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    // Read elements into the array
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the position of the element to be deleted
    printf("Enter the position (0 to %d) of the element to delete: ", n - 1);
    scanf("%d", &position);

    // Check if the position is valid
    if (position < 0 || position >= n) {
        printf("Invalid position! Please enter a position between 0 and %d.\n", n - 1);
        return 1; // Exit with an error code
    }

    // Shift elements to the left to delete the element at the specified position
    for (i = position; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    // Print the updated array
    printf("Array after deleting element at position %d:\n", position);
    for (i = 0; i < n - 1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}