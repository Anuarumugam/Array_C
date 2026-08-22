//Write a C program to find both the largest and smallest elements in an array using a single traversal.	Arrays, Comparison, Single-pass algorithm
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int max, min;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Assume first element is both largest and smallest
    max = a[0];
    min = a[0];

    // Single traversal
    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }

        if(a[i] < min)
        {
            min = a[i];
        }
    }

    printf("Largest element = %d\n", max);
    printf("Smallest element = %d", min);

    return 0;
}
