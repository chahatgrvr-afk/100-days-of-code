//Q79: Perform diagonal traversal of a matrix.

#include <stdio.h>
int main() {
    int rows, cols;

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
        }
    }

    // Perform diagonal traversal
    printf("Diagonal traversal of the matrix:\n");
    for (int d = 0; d < rows + cols - 1; d++) {
        int startRow = d < cols ? 0 : d - cols + 1;
        int endRow = d < rows ? d : rows - 1;

        for (int i = startRow; i <= endRow; i++) {
            int j = d - i;
            if (j >= 0 && j < cols) {
                printf("%d ", matrix[i][j]);
            }
        }
        printf("\n"); // New line after each diagonal
    }

    return 0;
}