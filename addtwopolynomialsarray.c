#include <stdio.h>
#include <stdlib.h>

void display(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d", a[i]);
        if (i != n - 1)
        {
            printf("x^%d + ", n - 1 - i);
        }
    }
    printf("\n");
}

void input_poly(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("Enter coefficient for x^%d: ", n - 1 - i);
        scanf("%d", &a[i]);
    }
}

void add(int a[], int na, int b[], int nb, int c[], int nc)
{
    int i;
    int min = na < nb ? na : nb;

    for (i = 0; i < min; i++)
    {
        c[i] = a[i] + b[i];
    }

    if (na > nb)
    {
        for (; i < na; i++)
        {
            c[i] = a[i];
        }
    }
    else
    {
        for (; i < nb; i++)
        {
            c[i] = b[i];
        }
    }
}

int main()
{
    int m, n;

    printf("Enter the degree of first polynomial: ");
    scanf("%d", &m);
    int na = m + 1;
    int *a = malloc(na * sizeof(int));
    input_poly(a, na);
    printf("First polynomial: ");
    display(a, na);

    printf("Enter the degree of second polynomial: ");
    scanf("%d", &n);
    int nb = n + 1;
    int *b = malloc(nb * sizeof(int));
    input_poly(b, nb);
    printf("Second polynomial: ");
    display(b, nb);

    int nc = (na > nb ? na : nb);
    int *c = malloc(nc * sizeof(int));
    add(a, na, b, nb, c, nc);
    printf("Sum polynomial: ");
    display(c, nc);

    free(a);
    free(b);
    free(c);

    return 0;
}
