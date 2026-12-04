#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i;

    scanf("%d", &n);

    p = (int*)calloc(n, sizeof(int));

    if(p == NULL)
        return 0;

    for(i = 0; i < n; i++)
        printf("%d ", p[i]);

    free(p);

    return 0;
}