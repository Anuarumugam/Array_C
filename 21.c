//	Write a C program to insert a new element into an array at a specified position. Shift the existing elements accordingly.	Arrays, Element shifting, Insertion
#include <stdio.h>

int main()
{
    int arr[100], n, i, position, element;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter position to insert: ");
    scanf("%d", &position);

    printf("Enter new element: ");
    scanf("%d", &element);

    /* Shift elements to the right */
    for (i = n; i >= position; i--)
    {
        arr[i] = arr[i - 1];
    }

    arr[position - 1] = element;

    n++;

    printf("Array after insertion:\n");

    for (i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}
