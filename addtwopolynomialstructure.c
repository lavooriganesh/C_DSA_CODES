#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int degree;
    int *coef;
} Polynomial;

void input(Polynomial *p, const char *msg)
{
    printf("%s", msg);
    scanf("%d", &p->degree);
    p->coef = malloc((p->degree + 1) * sizeof(int));
    for (int i = 0; i <= p->degree; i++)
    {
        printf("Coef for x^%d: ", p->degree - i);
        scanf("%d", &p->coef[i]);
    }
}

void display(Polynomial p)
{
    for (int i = 0; i <= p.degree; i++)
    {
        printf("%d", p.coef[i]);
        if (i != p.degree) printf("x^%d + ", p.degree - i);
    }
    printf("\n");
}

Polynomial add(Polynomial a, Polynomial b)
{
    Polynomial res;
    res.degree = (a.degree > b.degree) ? a.degree : b.degree;
    res.coef = calloc(res.degree + 1, sizeof(int));

    int diffA = res.degree - a.degree;
    int diffB = res.degree - b.degree;

    for (int i = 0; i <= res.degree; i++)
    {
        int cA = (i - diffA >= 0) ? a.coef[i - diffA] : 0;
        int cB = (i - diffB >= 0) ? b.coef[i - diffB] : 0;
        res.coef[i] = cA + cB;
    }
    return res;
}

int main()
{
    Polynomial p1, p2, sum;

    input(&p1, "Enter the degree of first polynomial: ");
    input(&p2, "Enter the degree of second polynomial: ");

    printf("First: ");
    display(p1);

    printf("Second: ");
    display(p2);

    sum = add(p1, p2);

    printf("Sum: ");
    display(sum);

    free(p1.coef);
    free(p2.coef);
    free(sum.coef);

    return 0;
}
