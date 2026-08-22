//Write a C program to find and display the largest element in a one-dimensional array.	Arrays, Comparison, Traversal


#include <stdio.h>

int main()
{
    int a[100], n, i, max=0;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Assume first element is the largest
   // max = a[0];

    // Compare remaining elements
    for(i = 0; i < n; i++)
    {
        if(a[i] > max)
        {
            max = a[i];
        }
    }

    // Display the largest element
    printf("Largest element = %d", max);

    return 0;
}
