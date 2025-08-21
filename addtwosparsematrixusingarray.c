#include <stdio.h>

#define SIZE 10

void inputSparse(int mat[][3])
{
    printf("Enter rows, columns, and number of non-zero elements: ");
    scanf("%d %d %d", &mat[0][0], &mat[0][1], &mat[0][2]);

    printf("Enter row, column, and value of each non-zero element:\n");
    for (int i = 1; i <= mat[0][2]; i++)
    {
        scanf("%d %d %d", &mat[i][0], &mat[i][1], &mat[i][2]);
    }
}

void printSparse(int mat[][3])
{
    printf("Row Col Val\n");
    for (int i = 0; i <= mat[0][2]; i++)
    {
        printf(" %d   %d   %d\n", mat[i][0], mat[i][1], mat[i][2]);
    }
}

void addSparse(int A[][3], int B[][3], int result[][3])
{
    if (A[0][0] != B[0][0] || A[0][1] != B[0][1])
    {
        printf("Matrix sizes do not match!\n");
        result[0][2] = 0;
        return;
    }

    result[0][0] = A[0][0];
    result[0][1] = A[0][1];

    int i = 1, j = 1, k = 1;

    while (i <= A[0][2] && j <= B[0][2])
    {
        if (A[i][0] < B[j][0] || (A[i][0] == B[j][0] && A[i][1] < B[j][1]))
        {
            for (int c = 0; c < 3; c++) result[k][c] = A[i][c];
            i++; k++;
        }
        else if (B[j][0] < A[i][0] || (B[j][0] == A[i][0] && B[j][1] < A[i][1]))
        {
            for (int c = 0; c < 3; c++) result[k][c] = B[j][c];
            j++; k++;
        }
        else
        {
            int sum = A[i][2] + B[j][2];
            if (sum != 0)
            {
                result[k][0] = A[i][0];
                result[k][1] = A[i][1];
                result[k][2] = sum;
                k++;
            }
            i++; j++;
        }
    }

    while (i <= A[0][2])
    {
        for (int c = 0; c < 3; c++) result[k][c] = A[i][c];
        i++; k++;
    }
    while (j <= B[0][2])
    {
        for (int c = 0; c < 3; c++) result[k][c] = B[j][c];
        j++; k++;
    }

    result[0][2] = k - 1;
}

int main()
{
    int A[SIZE][3], B[SIZE][3], Result[SIZE][3];

    printf("Enter Sparse Matrix A:\n");
    inputSparse(A);

    printf("Enter Sparse Matrix B:\n");
    inputSparse(B);

    addSparse(A, B, Result);

    printf("\nMatrix A:\n");
    printSparse(A);

    printf("\nMatrix B:\n");
    printSparse(B);

    printf("\nResult of A + B:\n");
    printSparse(Result);

    return 0;
}
