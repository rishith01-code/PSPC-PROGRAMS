#include <stdio.h>

int sum(int arr[], int n)
{
    int i, s = 0;

    for(i = 0; i < n; i++)
    {
        s = s + arr[i];
    }

    return s;
}

int main()
{
    int a[100], n, i, total;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    total = sum(a, n);

    printf("Sum of array elements = %d", total);

    return 0;
}