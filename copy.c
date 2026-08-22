//Write a C program to copy all elements from one array to another array.	Arrays, Assignment, Traversal

#include <stdio.h>

int main()
{
    int a[5] = {10, 20, 30, 40, 50};
    int b[5];
    int i;

    // Copy elements
    for(i = 0; i < 5; i++)
    {
        b[i] = a[i];
    }

    // Print copied array
    printf("Copied array elements are:\n");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", b[i]);
    }

    return 0;
}
