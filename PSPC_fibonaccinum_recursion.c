#include <stdio.h>

int fib(int n)
{
    if (n == 1)
    {
        return 0;
    }
    else if (n == 2)
    {
        return 1;
    }
    else
    {
        return fib(n - 1) + fib(n - 2);
    }
}

int main()
{
    int n, i, f, s, t;
    printf("Enter number of term of Fibonacci number: ");
    scanf("%d", &n);
    printf("%d element in fibonacci series is %d", n, fib(n));
    return 0;
}