#include <stdio.h>

int GCD(int x, int y)
{
    if (y == 0)
    {
        return x;
    }
    else
    {
        return GCD(y, x % y);
    }
}

int main()
{
    int x, y, i;
    printf("Enter 2 numbers to find its GCD: ");
    scanf("%d %d", &x, &y);
    printf("%d is the GCD of %d & %d", GCD(x, y), x, y);
    return 0;
}