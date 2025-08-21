#include <stdio.h>
#include <stdlib.h>
void display(int *a, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main()
{
    int n, choice, pos, val;

    printf("Enter size: ");
    scanf("%d", &n);

    int *a = malloc(n * sizeof(int));

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\n1: Sort\n2: Delete\n3: Insert\nEnter choice: ");
    scanf("%d", &choice);

    if (choice == 1)
    {
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = 0; j < n - i - 1; j++)
            {
                if (a[j] > a[j + 1])
                {
                    int t = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = t;
                }
            }
        }
        display(a, n);
    }
    else if (choice == 2)
    {
        printf("Enter index: ");
        scanf("%d", &pos);

        for (int i = pos; i < n - 1; i++)
        {
            a[i] = a[i + 1];
        }

        n--;
        display(a, n);
    }
    else if (choice == 3)
    {
        printf("Enter index and value: ");
        scanf("%d%d", &pos, &val);

        n++;
        a = realloc(a, n * sizeof(int));

        for (int i = n - 1; i > pos; i--)
        {
            a[i] = a[i - 1];
        }

        a[pos] = val;
        display(a, n);
    }
    else
    {
        printf("Invalid choice!\n");
    }

    free(a);
    return 0;
}
