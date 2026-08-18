#include <stdio.h>

/* write a program to store 10 at every index of a 2D matrix of 5 by 5 */

int main()
{

    int a[5][5];

    printf("enter the element ");
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            printf("%d ", a[i][j]);
        }

        printf("\n");
    }

    return 0;
}