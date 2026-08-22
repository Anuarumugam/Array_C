//Write a C program to determine whether the elements of an array are arranged in descending order. Display an appropriate message based on the result.	Arrays, Comparison, Boolean/Flag variable




#include <stdio.h>

int main()
{
    int a[100], n, i;
    int flag = 1;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Check Descending Order
    for(i = 0; i < n - 1; i++)
    {
        if(a[i] < a[i + 1])
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
    {
        printf("Array is in descending order.");
    }
    else
    {
        printf("Array is not in descending order.");
    }

    return 0;
}
