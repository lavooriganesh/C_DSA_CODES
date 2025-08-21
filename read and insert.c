#include <stdio.h>
void display(int a[], int n)
{
    printf("The array elements are:\n");

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n");
}

int insert_element(int a[], int n)
{
    int b, c;

    printf("Enter the index to be inserted (0-%d): ", n);
    scanf("%d", &b);

    printf("Enter the element to be inserted: ");
    scanf("%d", &c);

    for (int j = n; j > b; j--)
    {
        a[j] = a[j - 1];
    }

    a[b] = c;

    return n + 1;
}

void write(int a[], int n)
{
    printf("Enter the array elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
}

int main()
{
    int n;
    int a[100];

    printf("Enter size of the array: ");
    scanf("%d", &n);

    write(a, n);
    n = insert_element(a, n);
    display(a, n);

    return 0;
}
