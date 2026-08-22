//Write a C program to count the number of positive, negative, and zero elements in an array.	Arrays, Conditional statements, Counters



#include <stdio.h>

int main()
{
    int a[100], n, i;
    int positive = 0, negative = 0, zero = 0;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Count positive, negative and zero elements
    for(i = 0; i < n; i++)
    {
        if(a[i] > 0)
        {
            positive++;
        }
        else if(a[i] < 0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
    }

    // Display the result
    printf("Positive Elements = %d\n", positive);
    printf("Negative Elements = %d\n", negative);
    printf("Zero Elements = %d\n", zero);

    return 0;
}
