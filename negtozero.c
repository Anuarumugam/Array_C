//	Write a C program to replace all negative numbers in an array with zero and display the modified array.	Arrays, Conditional statements

#include <stdio.h>

int main()
{
    int a[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Replace negative numbers with zero
    for(i = 0; i < n; i++)
    {
        if(a[i] < 0)
        {
            a[i] = 0;
        }
    }

    // Display modified array
    printf("Modified array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
