//Q66: Insert an element in a sorted array at the appropriate position.

#include <stdio.h>
int main() {
    int n, i, newElement, position;

    printf("Enter the number of elements in the sorted array: ");
    scanf("%d", &n);

    int arr[n + 1]; // Declare an array of size n+1 to accommodate the new element

    // Read elements into the sorted array
    printf("Enter %d elements in sorted order:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the new element to be inserted
    printf("Enter the new element to insert: ");
    scanf("%d", &newElement);

    // Find the appropriate position to insert the new element
    for (position = 0; position < n; position++) {
        if (arr[position] > newElement) {
            break;
        }
    }

    // Shift elements to the right to make space for the new element
    for (i = n; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert the new element at the found position
    arr[position] = newElement;

    // Print the updated array
    printf("Array after inserting %d:\n", newElement);
    for (i = 0; i <= n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}