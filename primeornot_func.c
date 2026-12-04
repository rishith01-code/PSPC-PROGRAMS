#include <stdio.h>

void prime(int x);

int main()
{
    int n;

    printf("Enter your number: ");
    scanf("%d", &n);

    prime(n);

    return 0;
}

void prime(int x)
{
    int i, c = 0;

    for(i = 1; i <= x; i++)
    {
        if(x % i == 0)
        {
            c++;
        }
    }

    if(c == 2)
    {
        printf("Number is a prime number");
    }
    else
    {
        printf("Number is not a prime number");
    }
}