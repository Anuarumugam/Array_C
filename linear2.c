#include <stdio.h>

int main()
{
    int a[] = {10, 20, 30, 40, 50};
    int i, key, flag = 0;

    printf("Enter the element to search: ");
    scanf("%d", &key);

    for(i = 0; i < 5; i++)
    {
        if(a[i] == key)
        {
            flag = 1;
            printf("Element found at index %d", i);
            break;
        }
    }

    if(flag == 0)
    {
        printf("Element not found");
    }

    return 0;
}
