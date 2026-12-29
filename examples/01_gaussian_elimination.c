#include <stdio.h>
#include <stdlib.h>
#include "matrices.h"

double *gaussian_elimination(double **aug_matrix, int n)
{
    if (aug_matrix == NULL)
    {
        fprintf(stderr, "Error: invalid matrices received!\n");
        return NULL;
    }

    double *x = malloc(n * sizeof(double));

    // reduction to upper triangular matrix
    for (int i = 0; i < n; ++i)
    {
        if (aug_matrix[i][i] == 0)
        {
            fprintf(stderr, "Error: divided by zero!\n");
            return NULL;
        }
        for (int j = i + 1; j < n; ++j)
        {
            double scaling_factor = aug_matrix[j][i] / aug_matrix[i][i];
            aug_matrix = transformRow(aug_matrix, j, -scaling_factor, i, n + 1);
        }
    }

    // back substitution
    x[n - 1] = aug_matrix[n - 1][n] / aug_matrix[n - 1][n - 1];
    for (int i = n - 2; i >= 0; --i)
    {
        x[i] = aug_matrix[i][n];
        for (int j = i + 1; j < n; ++j)
            x[i] -= x[j] * aug_matrix[i][j];
        x[i] /= aug_matrix[i][i];
    }

    printf("\nSolution to the given system of linear equations:\n");
    for (int i = 0; i < n; ++i)
        printf("x%d = %7.4lf\n", i + 1, x[i]);
    
    return x;
}

int main()
{
    int n;
    printf("Enter the number of unknowns: ");
    scanf("%d", &n);

    printf("Enter the system of equations as augmented matrix:\n");
    double **mat = inputMatrix(n, n + 1);

    double *solution = gaussian_elimination(mat, n);

    free(solution);
    freeMatrix(mat, n);
    
    return 0;
}