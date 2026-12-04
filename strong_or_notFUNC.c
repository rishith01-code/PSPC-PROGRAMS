#include <stdio.h>

int strong(int x);
int factorial(int x);

int main()
{
    int n;

    printf("Enter your number: ");
    scanf("%d", &n);

    if(strong(n) == 1)
    {
        printf("%d is a strong number\n", n);
    }
    else
    {
        printf("%d is not a strong number\n", n);
    }

    return 0;
}

int strong(int x)
{
    int rem, sum = 0;
    int y = x;

    while(x > 0)
    {
        rem = x % 10;
        sum = sum + factorial(rem);
        x = x / 10;
    }

    if(y == sum)
        return 1;
    else
        return 0;
}

int factorial(int x)
{
    int i, fact = 1;

    for(i = 1; i <= x; i++)
    {
        fact = fact * i;
    }

    return fact;
}