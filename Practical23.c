
// Practical 23 - Finding Duplicate Elements in an Array

#include <stdio.h>

int main()
{
    int a[100], n, i, j, k;
    int found = 0, repeated;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid array size");
        return 0;
    }

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements: ");

    for(i = 0; i < n; i++)
    {
        repeated = 0;

        for(k = 0; k < i; k++)
        {
            if(a[i] == a[k])
            {
                repeated = 1;
                break;
            }
        }

        if(repeated == 1)
            continue;

        for(j = i + 1; j < n; j++)
        {
            if(a[i] == a[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
        }
    }

    if(found == 0)
        printf("No duplicate elements found");

    return 0;
}
