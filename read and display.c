#include <stdio.h>
void display_address(int a[], int n)
{
    printf("The address of each element:\n");

    for (int i = 0; i < n; i++)
    {
        printf(" %d %d\n", a[i], &a[i]);
    }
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
    display_address(a, n);

    return 0;
}
