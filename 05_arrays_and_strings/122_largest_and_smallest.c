#include <stdio.h>

int main()
{
    int a[6] = {34, 7, 89, 12, 56, 3};
    int max = a[0], min = a[0];

    for(int i = 0; i < 6; i++)
    {
        if(a[i] > max)
            max = a[i];

        if(a[i] < min)
            min = a[i];
    }

    printf("Largest = %d\n", max);
    printf("Smallest = %d", min);

    return 0;
}
