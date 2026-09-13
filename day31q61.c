//Q61: Search for an element in an array using linear search.

#include <stdio.h>
int main() {
    int n, searchElement, found = 0;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n]; // Declare an array of size n

    // Read elements into the array
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Read the element to search for
    printf("Enter the element to search for: ");
    scanf("%d", &searchElement);

    // Perform linear search
    for (int i = 0; i < n; i++) {
        if (arr[i] == searchElement) {
            found = 1; // Element found
            break;
        }
    }

    // Print the result of the search
    if (found) {
        printf("Element %d is present in the array.\n", searchElement);
    } else {
        printf("Element %d is not present in the array.\n", searchElement);
    }

    return 0;
}




