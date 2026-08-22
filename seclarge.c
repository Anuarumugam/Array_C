//Write a C program to find the second largest element in a one-dimensional array. Assume that all elements are distinct.	Arrays, Comparison, Variable tracking

#include <stdio.h>

int main()
{
    int a[100], n, i;
    int largest, secondLargest;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Assume first two elements
    if(a[0] > a[1])
    {
        largest = a[0];
        secondLargest = a[1];
    }
    else
    {
        largest = a[1];
        secondLargest = a[0];
    }

    // Check remaining elements
    for(i = 2; i < n; i++)
    {
        if(a[i] > largest)
        {
            secondLargest = largest;
            largest = a[i];
        }
        else if(a[i] > secondLargest)
        {
            secondLargest = a[i];
        }
    }

    printf("Largest element = %d\n", largest);
    printf("Second Largest element = %d", secondLargest);

    return 0;
}
