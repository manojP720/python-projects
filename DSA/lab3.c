
#include <stdio.h>
#define MAX 100

struct Sparse
{
    int row;
    int col;
    int value;
};

void readSparse(struct Sparse s[])
{
    int rows, cols, i, j, value;
    int k = 1;

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    s[0].row = rows;
    s[0].col = cols;

    printf("Enter the matrix elements:\n");

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
        {
            scanf("%d", &value);

            if (value != 0)
            {
                s[k].row = i;
                s[k].col = j;
                s[k].value = value;
                k++;
            }
        }
    }

    s[0].value = k - 1;
}

void displaySparse(struct Sparse s[])
{
    int i;

    printf("\nRow\tColumn\tValue\n");

    for (i = 0; i <= s[0].value; i++)
    {
        printf("%d\t%d\t%d\n",
               s[i].row, s[i].col, s[i].value);
    }
}

void addSparse(struct Sparse a[],
               struct Sparse b[],
               struct Sparse c[])
{
    int i = 1, j = 1, k = 1;

    if (a[0].row != b[0].row ||
        a[0].col != b[0].col)
    {
        printf("\nAddition is not possible.\n");
        return;
    }

    c[0].row = a[0].row;
    c[0].col = a[0].col;

    while (i <= a[0].value && j <= b[0].value)
    {
        if (a[i].row == b[j].row &&
            a[i].col == b[j].col)
        {
            int sum = a[i].value + b[j].value;

            if (sum != 0)
            {
                c[k].row = a[i].row;
                c[k].col = a[i].col;
                c[k].value = sum;
                k++;
            }

            i++;
            j++;
        }
        else if (a[i].row < b[j].row ||
                (a[i].row == b[j].row &&
                 a[i].col < b[j].col))
        {
            c[k] = a[i];
            k++;
            i++;
        }
        else
        {
            c[k] = b[j];
            k++;
            j++;
        }
    }

    while (i <= a[0].value)
    {
        c[k] = a[i];
        k++;
        i++;
    }

    while (j <= b[0].value)
    {
        c[k] = b[j];
        k++;
        j++;
    }

    c[0].value = k - 1;
}

void transposeSparse(struct Sparse a[],
                     struct Sparse t[])
{
    int i, j, k = 1;

    t[0].row = a[0].col;
    t[0].col = a[0].row;
    t[0].value = a[0].value;

    for (i = 0; i < a[0].col; i++)
    {
        for (j = 1; j <= a[0].value; j++)
        {
            if (a[j].col == i)
            {
                t[k].row = a[j].col;
                t[k].col = a[j].row;
                t[k].value = a[j].value;
                k++;
            }
        }
    }
}

int main()
{
    struct Sparse A[MAX], B[MAX], C[MAX], T[MAX];

    printf("Enter first sparse matrix:\n");
    readSparse(A);

    printf("\nFirst Matrix in Sparse Representation:");
    displaySparse(A);

    printf("\nEnter second sparse matrix:\n");
    readSparse(B);

    printf("\nSecond Matrix in Sparse Representation:");
    displaySparse(B);

    printf("\n\nResult of Addition:");

    if (A[0].row == B[0].row &&
        A[0].col == B[0].col)
    {
        addSparse(A, B, C);
        displaySparse(C);
    }
    else
    {
        printf("\nAddition is not possible.\n");
    }

    printf("\nTranspose of First Matrix:");
    transposeSparse(A, T);
    displaySparse(T);

    return 0;
}
