#include <stdio.h>

int max(int arr[], int size)
{
    int i, maximum;

    maximum = arr[0];

    for(i = 1; i < size; i++)
    {
        if(arr[i] > maximum)
            maximum = arr[i];
    }

    return maximum;
}

int min(int arr[], int size)
{
    int i, m;

    m = arr[0];

    for(i = 1; i < size; i++)
    {
        if(arr[i] < m)
            m = arr[i];
    }

    return m;
}

int main()
{
    int a[100], n, i, maxi, mini;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    maxi = max(a, n);
    mini = min(a, n);

    printf("Min and max values are %d, %d", mini, maxi);

    return 0;
}