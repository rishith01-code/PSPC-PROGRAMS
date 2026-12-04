#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i;

    scanf("%d", &n);

    p = (int*)malloc(n * sizeof(int));

    if(p == NULL)
        return 0;

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    p = (int*)realloc(p, (n+5) * sizeof(int));

    if(p == NULL)
        return 0;

    printf("Enter 5 more elements:\n");

    for(i = n; i < n+5; i++)
        scanf("%d", &p[i]);

    for(i = 0; i < n+5; i++)
        printf("%d ", p[i]);

    free(p);

    return 0;
}