//Q67: Insert an element in an array at a given position.

#include <stdio.h>
int main() {
    int n, i, newElement, position;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n + 1]; // Declare an array of size n+1 to accommodate the new element

    // Read elements into the array
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the new element to be inserted
    printf("Enter the new element to insert: ");
    scanf("%d", &newElement);

    // Read the position where the new element should be inserted
    printf("Enter the position (0 to %d) to insert the new element: ", n);
    scanf("%d", &position);

    // Check if the position is valid
    if (position < 0 || position > n) {
        printf("Invalid position! Please enter a position between 0 and %d.\n", n);
        return 1; // Exit with an error code
    }

    // Shift elements to the right to make space for the new element
    for (i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert the new element at the specified position
    arr[position] = newElement;

    // Print the updated array
    printf("Array after inserting %d at position %d:\n", newElement, position);
    for (i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}