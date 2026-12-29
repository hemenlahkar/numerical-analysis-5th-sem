#ifndef __MATRICES_H__
#define __MATRICES_H__

double **inputMatrix(int, int);
void freeMatrix(double **, int);
void printMatrix(double **, int, int);
double **transformRow(double **, int, double, int, int);
void swapRows(double ***, int, int, int);

#endif