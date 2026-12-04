#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p, n, i, max, min;

    scanf("%d", &n);

    p = (int*)calloc(n, sizeof(int));

    if(p == NULL)
        return 0;

    for(i = 0; i < n; i++)
        scanf("%d", &p[i]);

    max = min = p[0];

    for(i = 1; i < n; i++)
    {
        if(p[i] > max)
            max = p[i];

        if(p[i] < min)
            min = p[i];
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);

    free(p);

    return 0;
}