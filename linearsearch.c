#include <stdio.h>

int main()
{
    int a[100], n, i, s, flag = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: ");
    scanf("%d", &s);

    for(i = 0; i < n; i++)
    {
        if(a[i] == s)
        {
            flag = 1;
            break;
        }
    }

    if(flag == 1)
        printf("Element found at position %d", i + 1);
    else
        printf("Element not found");

    return 0;
}