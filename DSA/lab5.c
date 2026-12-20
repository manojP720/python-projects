
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int co, pow;
    struct node *next;
};

typedef struct node *NODE;

NODE create()
{
    NODE h = malloc(sizeof(struct node));
    h->next = h;
    return h;
}

void insert(NODE h, int c, int p)
{
    NODE t = malloc(sizeof(struct node));

    t->co = c;
    t->pow = p;

    NODE q = h;

    while (q->next != h && q->next->pow > p)
        q = q->next;

    t->next = q->next;
    q->next = t;
}

void read(NODE h)
{
    int n, c, p, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter coefficient and power: ");
        scanf("%d%d", &c, &p);

        insert(h, c, p);
    }
}

void display(NODE h)
{
    NODE t = h->next;

    while (t != h)
    {
        printf("%dx^%d", t->co, t->pow);

        t = t->next;

        if (t != h)
            printf(" + ");
    }

    printf("\n");
}

NODE add(NODE a, NODE b)
{
    NODE s = create();

    NODE p = a->next;
    NODE q = b->next;

    while (p != a && q != b)
    {
        if (p->pow == q->pow)
        {
            insert(s, p->co + q->co, p->pow);

            p = p->next;
            q = q->next;
        }
        else if (p->pow > q->pow)
        {
            insert(s, p->co, p->pow);
            p = p->next;
        }
        else
        {
            insert(s, q->co, q->pow);
            q = q->next;
        }
    }

    while (p != a)
    {
        insert(s, p->co, p->pow);
        p = p->next;
    }

    while (q != b)
    {
        insert(s, q->co, q->pow);
        q = q->next;
    }

    return s;
}

int main()
{
    NODE p1 = create(), p2 = create(), sum;

    printf("Enter POLY1:\n");
    read(p1);

    printf("Enter POLY2:\n");
    read(p2);

    printf("POLY1 = ");
    display(p1);

    printf("POLY2 = ");
    display(p2);

    sum = add(p1, p2);

    printf("POLYSUM = ");
    display(sum);

    return 0;
}
