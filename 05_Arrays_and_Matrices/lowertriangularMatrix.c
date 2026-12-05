// Exp 13: Check whether a matrix is lower triangular
#include <stdio.h>

int main() {
    int rows, cols;

    printf("Enter no of rows, columns: ");
    if (scanf("%d %d", &rows, &cols) != 2)
        return 0;

    int matrix[rows][cols];
    printf("Enter elements of matrix:\n");

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            scanf("%d", &matrix[i][j]);

    if (rows != cols) {
        printf("Matrix must be square matrix\n");
        return 0;
    }

    int is_lower_triangular = 1;
    for (int i = 0; i < rows && is_lower_triangular; i++)
        for (int j = i + 1; j < cols; j++)
            if (matrix[i][j] != 0) {
                is_lower_triangular = 0;
                break;
            }

    if (is_lower_triangular)
        printf("Lower triangular matrix\n");
    else
        printf("Not a lower triangular matrix\n");
    return 0;
}
