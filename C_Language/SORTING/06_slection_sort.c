#include <stdio.h>
#include <limits.h>

int main()
{
    int a[] = {2, 1, 6, 3, 9, 4, 8, 7, 5};
    int n = 9;

    int min_index;
    for (int j = 0; j < n; j++)
    {
        printf("%d ", a[j]);
    }



    for (int i = 0; i < n ; i++)
    {
        int min = INT_MAX;
        for (int j = i; j < n; j++)
        {
            if (min > a[j])
            {
                min = a[j];
                min_index = j;
            }
            
        }
        int temp = a[min_index];
           a[min_index] = a[i];
            a[i] = temp;
    }


    printf("\n");


    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}