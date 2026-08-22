//Write a C program to multiply each element of an array by a user-specified constant and display the updated array.	Arrays, Arithmetic operations
#include <stdio.h>

int main()
{
    int a[100], n, i, c;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the constant: ");
    scanf("%d", &c);

    // Multiply each element by the constant
    for(i = 0; i < n; i++)
    {
        a[i] = a[i] * c;
    }

    // Display the updated array
    printf("Updated array:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
