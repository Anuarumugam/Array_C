//Write a C program to calculate the sum of all even elements and the sum of all odd elements separately.Arrays, Modulus operator, Multiple accumulator
#include <stdio.h>

int main()
{
    int a[100], n, i;
    int evenSum = 0, oddSum = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Calculate sums
    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            evenSum = evenSum + a[i];
        }
        else
        {
            oddSum = oddSum + a[i];
        }
    }

    // Display results
    printf("Sum of even elements = %d\n", evenSum);
    printf("Sum of odd elements = %d", oddSum);

    return 0;
}
