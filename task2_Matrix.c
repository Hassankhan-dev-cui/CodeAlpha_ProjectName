#include <stdio.h>
#define size 3;
void displayMatrix(int matrix[size][size])
{
    for(int i = 0; i < size; i++)
        {
          for(int j = 0; j < size; j++)
            {
                printf("%d\t", matrix[i][j]);
            }
            printf("\n");
        }
}

void addMatrix(int A[size][size], int B[size][size], int result[size][size])
{
    for(int i = 0; i < size; i++)
        {
          for(int j = 0; j < size; j++)
            {
                result[i][j] = A[i][j] + B[i][j];
            }
        }
}

void multiplyMatrix(int A[size][size], int B[size][size], int result[size][size])
{
    for(int i = 0; i < size; i++)
        {
            for(int j = 0; j < size; j++)
              {
                result[i][j] = 0;
                for(int k = 0; k < size; k++)
                  {
                     result[i][j] += A[i][k] * B[k][j];
                  }
              }
        }
}

void transposeMatrix(int matrix[size][size], int result[size][size])
{
    for(int i = 0; i < size; i++)
     {
        for(int j = 0; j < size; j++)
         {
            result[j][i] = matrix[i][j];
         }
     }
}

int main() {
    int matrixA[size][size] = {{1,2,3}, {4,5,6}, {7,8,9}};
    int matrixB[size][size] = {{9,8,7}, {6,5,4}, {3,2,1}};
    int result[size][size];

    printf("Matrix A:\n");
        displayMatrix(matrixA);

    printf("\nMatrix B:\n");
        displayMatrix(matrixB);

    printf("\nMatrix Addition Result:\n");
        addMatrix(matrixA, matrixB, result);
        displayMatrix(result);

    printf("\nMatrix Multiplication Result:\n");
        multiplyMatrix(matrixA, matrixB, result);
        displayMatrix(result);

    printf("\nMatrix A Transpose:\n");
        transposeMatrix(matrixA, result);
        displayMatrix(result);

    return 0;
}
