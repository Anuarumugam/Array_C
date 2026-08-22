
//Write a C program to read N integer elements into a one-dimensional array and display all the elements in the same order.	Arrays, for loop, scanf(), printf()

#include <stdio.h>

int main()
{
    int a[100], n, i;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Display array elements
    printf("The elements are:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
