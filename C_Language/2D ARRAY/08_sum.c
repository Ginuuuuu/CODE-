#include <stdio.h>

/* find the sum of all the  element of marix */

int main()
{

    int a[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int sum = 0;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            sum = sum + (a[i][j]);
        }
    }
    printf("sum of all the elemnet is %d ", sum);
    return 0;
}