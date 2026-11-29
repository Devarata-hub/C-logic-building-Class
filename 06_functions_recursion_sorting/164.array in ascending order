#include <stdio.h>

int main()
{
    int a[5] = {5, 2, 8, 1, 3};
    int i, j, temp;

    // Sorting the array
    for(i = 0; i < 5; i++)
    {
        for(j = i + 1; j < 5; j++)
        {
            if(a[i] > a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    // Printing sorted array
    printf("Array in ascending order: ");

    for(i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}
