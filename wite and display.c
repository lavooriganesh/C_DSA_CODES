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


void insertion_elements(int a[], int n)
{
    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
}


int main()
{
    int n;

    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int a[n];

    insertion_elements(a, n);
    display(a, n);

    return 0;
}
