//Write a C program to count the total number of even and odd elements in an array.	Arrays, Modulus operator, Counting


#include <stdio.h>

int main()
{
    int a[100], n, i;
    int even = 0, odd = 0;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Count even and odd elements
    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    // Display the result
    printf("Number of Even Elements = %d\n", even);
    printf("Number of Odd Elements = %d\n", odd);

    return 0;
}



