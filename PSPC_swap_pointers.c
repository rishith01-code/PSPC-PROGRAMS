#include <stdio.h>

int main()
{
    int a, b, temp;
    int *p, *q;

    scanf("%d%d", &a, &b);

    p = &a;
    q = &b;

    temp = *p;
    *p = *q;
    *q = temp;

    printf("a = %d\nb = %d", a, b);

    return 0;
}