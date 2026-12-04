#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int r, col, i, j;
    int *p, *q, *s;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &col);

    printf("Enter first matrix:\n");

    for(i = 0; i < r; i++)
        for(j = 0; j < col; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");

    for(i = 0; i < r; i++)
        for(j = 0; j < col; j++)
            scanf("%d", &b[i][j]);

    p = &a[0][0];
    q = &b[0][0];
    s = &c[0][0];

    for(i = 0; i < r*col; i++)
        *(s+i) = *(p+i) + *(q+i);

    printf("Result:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < col; j++)
            printf("%d ", c[i][j]);

        printf("\n");
    }

    return 0;
}