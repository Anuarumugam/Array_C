//Write a C program to calculate and display the sum of all elements present in a one-dimensional array.	Arrays, Traversal, Accumulator variable



#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Calculate the sum
    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    // Display the sum
    printf("Sum of all elements = %d", sum);

    return 0;
}
