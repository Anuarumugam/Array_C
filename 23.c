//	Write a C program to remove all occurrences of a given element from a one-dimensional array.	Arrays, Deletion, Traversal
#include <stdio.h>

int main()
{
    int arr[100];
    int n, i, j, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to remove: ");
    scanf("%d", &element);

    j = 0;

    for (i = 0; i < n; i++)
    {
        if (arr[i] != element)
        {
            arr[j] = arr[i];
            j++;
        }
    }

    n = j;

    printf("Array after removing %d:\n", element);

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
