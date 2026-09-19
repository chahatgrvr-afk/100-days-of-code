//Q73: Find the sum of each row of a matrix and store it in an array.

#include <stdio.h>
int main() {
    int rows, cols;

    // Read the number of rows and columns for the matrix
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    int matrix[rows][cols]; // Declare a 2D array (matrix)
    int rowSums[rows];      // Array to store the sum of each row

    // Read elements into the matrix
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        rowSums[i] = 0; // Initialize row sum to 0
        for (int j = 0; j < cols; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            rowSums[i] += matrix[i][j]; // Add the element to the row sum
        }
    }

    // Print the sum of each row
    printf("Sum of each row:\n");
    for (int i = 0; i < rows; i++) {
        printf("Sum of row %d: %d\n", i, rowSums[i]);
    }

    return 0;
}