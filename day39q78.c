//Q78: Find the sum of main diagonal elements for a square matrix.

#include <stdio.h>
int main() {
    int rows, cols, sum = 0;

    // Read the number of rows and columns for the matrix
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    // Check if the matrix is square
    if (rows != cols) {
        printf("The matrix is not square, hence it does not have a main diagonal.\n");
        return 1; // Exit with an error code
    }

    int matrix[rows][cols]; // Declare a 2D array (matrix)

    // Read elements into the matrix
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            if (i == j) {
                sum += matrix[i][j]; // Add to sum if it's a main diagonal element
            }
        }
    }

    // Print the sum of main diagonal elements
    printf("The sum of main diagonal elements is: %d\n", sum);

    return 0;
}