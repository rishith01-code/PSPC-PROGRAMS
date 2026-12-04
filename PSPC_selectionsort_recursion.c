#include <stdio.h>

void sort(int a[], int n)
{
    int i, min, temp;
    if (n <= 1)
        return;
    min = 0;
    for (i = 1; i < n; i++)
    {
        if (a[i] < a[min])
            min = i;
    }
    temp = a[0];
    a[0] = a[min];
    a[min] = temp;
    sort(a + 1, n - 1);
}

int main()
{
    int a[100], n, i;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    sort(a, n);
    printf("Sorted array: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}