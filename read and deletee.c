#include <stdio.h>
void display(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n");
}

void write(int a[], int n)
{
    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
}

int delete(int a[], int n)
{
    int pos;

    printf("Enter index to delete: ");
    scanf("%d", &pos);

    if (pos < 0 || pos >= n)
    {
        printf("Invalid index!\n");
        return n;
    }

    for (int i = pos; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    return n - 1;
}

int main()
{
    int n;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int a[n];

    write(a, n);

    printf("Before deletion:\n");
    display(a, n);

    n = delete(a, n);

    printf("After deletion:\n");
    display(a, n);

    return 0;
}
