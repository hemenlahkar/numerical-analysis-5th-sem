#include <stdio.h>
#include <stdlib.h>
#include "matrices.h"

double **inputMatrix(int r, int c) {
    double **ret = (double **)malloc(r * sizeof(double *));
    for (int i = 0; i < r; ++i)
        ret[i] = (double *)malloc(c * sizeof(double));

    for(int i = 0; i < r; ++i)
        for(int j = 0; j < c; ++j)
            scanf("%lf", &ret[i][j]);

    return ret;
}

void freeMatrix(double **matrix, int r)
{
    for (int i = 0; i < r; ++i)
        free(matrix[i]);
    free(matrix);
}

void printMatrix(double **matrix, int r, int c) {
    putchar(' ');
    for (int i = 0; i < c; ++i)
        printf("---------");
    putchar('\n');
    for (int i = 0; i < r; ++i){
        putchar('|');
        for(int j = 0; j < c; ++j)
            printf("%8.4f ", matrix[i][j]);
        puts("|");
    }
    putchar(' ');
    for (int i = 0; i < c; ++i)
        printf("---------");
}

double **transformRow(double **matrix, int j, double multiplyer, int i, int c)
{
    for (int k = 0; k < c; ++k) {
        matrix[j][k] = matrix[j][k] + (multiplyer * matrix[i][k]);
    }
    return matrix;
}

void swapRows(double ***p_mat, int x, int y, int col)
{
    for (int i = 0; i < col; ++i)
    {
        double temp = (*p_mat)[x][i];
        (*p_mat)[x][i] = (*p_mat)[y][i];
        (*p_mat)[y][i] = temp;
    }
}