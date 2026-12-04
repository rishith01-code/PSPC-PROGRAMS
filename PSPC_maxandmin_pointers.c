#include <stdio.h>

int main()
{
    int a[100], n, i, max, min;
    int *p;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    p = a;
    max = min = *p;

    for(i = 1; i < n; i++)
    {
        if(*(p+i) > max)
            max = *(p+i);

        if(*(p+i) < min)
            min = *(p+i);
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d", min);

    return 0;
}