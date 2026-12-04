#include <stdio.h>

int main()
{
    int a[100], n, i, s, low, high, mid, flag = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter sorted array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &s);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == s)
        {
            flag = 1;
            break;
        }
        else if(s > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(flag == 1)
        printf("Element found at position %d", mid + 1);
    else
        printf("Element not found");

    return 0;
}