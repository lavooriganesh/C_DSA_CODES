#include <stdio.h>

struct Element
{
    int row, col, val;
};

void readMatrix(struct Element a[], int n)
{
    printf("Enter row col val for Matrix:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d %d %d", &a[i].row, &a[i].col, &a[i].val);
    }
}

void printMatrix(struct Element c[], int n)
{
    printf("Resultant Sparse Matrix (row col val):\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d %d %d\n", c[i].row, c[i].col, c[i].val);
    }
}

int main()
{
    int n1, n2, i = 0, j = 0, k = 0;

    printf("Enter non-zero elements in Matrix A: ");
    scanf("%d", &n1);

    struct Element A[n1];

    readMatrix(A, n1);

    printf("Enter non-zero elements in Matrix B: ");
    scanf("%d", &n2);

    struct Element B[n2];

    readMatrix(B, n2);

    struct Element C[n1 + n2];
    i = 0; j = 0; k = 0;

    while (i < n1 && j < n2)
    {
        if (A[i].row == B[j].row && A[i].col == B[j].col)
        {
            C[k].row = A[i].row;
            C[k].col = A[i].col;
            C[k].val = A[i].val + B[j].val;
            i++; j++; k++;
        }
        else if (A[i].row < B[j].row || (A[i].row == B[j].row && A[i].col < B[j].col))
        {
            C[k++] = A[i++];
        }
        else
        {
            C[k++] = B[j++];
        }
    }

    while (i < n1)
    {
        C[k++] = A[i++];
    }

    while (j < n2)
    {
        C[k++] = B[j++];
    }

    printMatrix(C, k);

    return 0;
}
