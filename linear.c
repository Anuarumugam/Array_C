//Write a C program to search for a given element in an array using Linear Search. Display the index if the element is found; otherwise display an appropriate message.	Arrays, Linear Search, Flag variable


#include <stdio.h>

int main()
{
    int a[100], n, i, key;
    int flag = 0;

    // Read the number of elements
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Read array elements
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Read the element to search
    printf("Enter the element to search: ");
    scanf("%d", &key);

    // Linear Search
    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            flag = 1;
            printf("Element found at index %d", i);
            break;
        }
    }

    // If element is not found
    if(flag == 0)
    {
        printf("Element not found");
    }

    return 0;
}
