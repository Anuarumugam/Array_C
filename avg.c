//Write a C program to calculate the average of all elements stored in an array. Display the result with two decimal places.	Arrays, Sum, Type casting, Arithmetic operators


#include <stdio.h>

int main()
{
    int a[100], n, i, sum = 0;
    float average;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Calculate sum
    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    // Calculate average
    average = (float)sum / n;

    // Display average
    printf("Average = %.2f", average);

    return 0;
}
