#include <stdio.h>
#include <stdlib.h>

void sort(int arr[], int n)
{
    int i, j, temp;

    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("The sorted array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
}

int linearSearch(int a[], int n, int s)
{
    int i;

    for(i = 0; i < n; i++)
    {
        if(a[i] == s)
            return i;
    }

    return -1;
}

int main()
{
    int arr[100], n, i, op, s;

    printf("Enter number of array values: ");
    scanf("%d", &n);

    printf("Enter array values:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter 1 for sorting, 2 for searching and 3 for exit: ");
    scanf("%d", &op);

    switch(op)
    {
        case 1:
            sort(arr, n);
            break;

        case 2:
            printf("Element to search: ");
            scanf("%d", &s);

            if(linearSearch(arr, n, s) == -1)
            {
                printf("Element not found");
            }
            else
            {
                printf("%d found at %d position",
                       s, linearSearch(arr, n, s));
            }

            break;

        case 3:
            exit(0);

        default:
            printf("Invalid choice");
    }

    return 0;
}