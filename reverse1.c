//	Write a C program to print all elements of an array in reverse order without modifying the original array.	Arrays, Reverse Traversal

#include <stdio.h>

int main()
{
    int a[100], n, i;

    // Read number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Print array in reverse order
    printf("Array in reverse order:\n");

    for(i = n - 1; i >= 0; i--)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
