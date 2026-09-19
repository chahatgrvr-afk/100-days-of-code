//Q74: Find the transpose of a matrix.

#include <stdio.h>
int main() {
    int rows, cols;

    // Read the number of rows and columns for the matrix
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    int matrix[rows][cols]; // Declare a 2D array (matrix)
    int transpose[cols][rows]; // Declare a 2D array for the transpose

    // Read elements into the matrix
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            transpose[j][i] = matrix[i][j]; // Assign to transpose
        }
    }

    // Print the transpose of the matrix
    printf("The transpose of the matrix is:\n");
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            printf("%d ", transpose[i][j]);
        }
        printf("\n"); // New line after each row
    }

    return 0;
}