//to find the second smallest element in a one-dimensional array. Assume that all elements are distinct.	Arrays, Comparison, Variable tracking

#include <stdio.h>

int main()
{
    int a[100], n, i;
    int smallest, secondSmallest;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Initialize using first two elements
    if(a[0] < a[1])
    {
        smallest = a[0];
        secondSmallest = a[1];
    }
    else
    {
        smallest = a[1];
        secondSmallest = a[0];
    }

    // Check remaining elements
    for(i = 2; i < n; i++)
    {
        if(a[i] < smallest)
        {
            secondSmallest = smallest;
            smallest = a[i];
        }
        else if(a[i] < secondSmallest)
        {
            secondSmallest = a[i];
        }
    }

    printf("Smallest element = %d\n", smallest);
    printf("Second Smallest element = %d", secondSmallest);

    return 0;
}
