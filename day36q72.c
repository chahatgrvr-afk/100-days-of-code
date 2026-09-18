//Q72: Find the sum of all elements in a matrix.

#include <stdio.h>
int main() {
    int rows, cols, sum = 0;

    // Read the number of rows and columns for the matrix
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    printf("Enter the number of columns: ");
    scanf("%d", &cols);

    int matrix[rows][cols]; // Declare a 2D array (matrix)

    // Read elements into the matrix
    printf("Enter elements of the matrix:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Element at [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
            sum += matrix[i][j]; // Add the element to the sum
        }
    }

    // Print the sum of all elements in the matrix
    printf("The sum of all elements in the matrix is: %d\n", sum);

    return 0;
}