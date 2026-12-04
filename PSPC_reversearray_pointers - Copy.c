#include <stdio.h>

int main()
{
    int a[100], n, i, temp;
    int *p = a;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for(i = 0; i < n/2; i++)
    {
        temp = *(p+i);
        *(p+i) = *(p+n-i-1);
        *(p+n-i-1) = temp;
    }

    for(i = 0; i < n; i++)
        printf("%d ", *(p+i));

    return 0;
}