#include <stdio.h>

/* enter element of the array though user */

int main()
{
    int r, c;

    printf("enter the size of row and column : ");
    scanf("%d %d ", &r, &c);

    int a[r][c];

    printf("enter the element ");
    for (int i = 0; i < r; i++)
    {
        for (int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    return 0;
}