//Q77: Check if the elements on the diagonal of a matrix are distinct.

#include <stdio.h>
int main() {
    int rows, cols;

    // Read the number of rows and columns for the matrix
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    // Check if the matrix is square
    if (rows != cols) {
        printf("The matrix is not square, hence it cannot have a diagonal.\n");
        return 1; // Exit with an error code
    }

    int matrix[rows][cols]; // Declare a 2D array (matrix)

    // Read elements into the matrix
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Check if the diagonal elements are distinct
    int isDistinct = 1; // Assume they are distinct
    for (int i = 0; i < rows; i++) {
        for (int j = i + 1; j < rows; j++) {
            if (matrix[i][i] == matrix[j][j]) {
                isDistinct = 0; // Not distinct
                break;
            }
        }
        if (!isDistinct) {
            break;
        }
    }

    // Print the result
    if (isDistinct) {
        printf("The diagonal elements of the matrix are distinct.\n");
    } else {
        printf("The diagonal elements of the matrix are not distinct.\n");
    }

    return 0;
}