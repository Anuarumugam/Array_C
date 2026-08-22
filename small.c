//Write a C program to find and display the smallest element in a one-dimensional array.	Arrays, Comparison, Traversal


#include <stdio.h>

int main()
{
    int a[100], n, i, min;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Assume first element is the smallest
    min = a[0];

    // Compare remaining elements
    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
        }
    }

    // Display smallest element
    printf("Smallest element = %d", min);

    return 0;
}
