#include <stdio.h>

/* find the sum of the row which have maximum 1 and alos print its index */

int main()
{
    int a[3][3] = {{1, 0, 0}, {0, 1, 1}, {1, 1, 1}};
    int count = 0;
    int MAXcount = 0;
    int index;

    for (int i = 0; i < 3; i++)
    {
        count = 0;
        for (int j = 0; j < 3; j++)
        {
            if (a[i][j] == 1)
            {
                count++;
                index = i;
            }
        }
    }

    if (MAXcount < count)
    {
        MAXcount = count;
    }

    printf("%d is the maximum sum and its row index is %d", MAXcount, index);

    return 0;
}