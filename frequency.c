//Write a C program to count the frequency of a given element in a one-dimensional array.	Arrays, Searching, Counting

#include <stdio.h>

int main()
{
    int a[100], n, i, key;
    int count = 0;

    // Read number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Read the element to search
    printf("Enter the element to count: ");
    scanf("%d", &key);

    // Count frequency
    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            count++;
        }
    }

    // Display result
    printf("Frequency of %d = %d",key, count);

    return 0;
}

