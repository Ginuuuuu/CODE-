#include <stdio.h>

/* give a matrix 'a' of dimension n * m and 2 cordinate (i1,r1) & (i2,r2) . return the sum of the recyangle frome (i1,r1) to (i2,r2) */

int main()
{

    int a[4][4] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16};
    int sum = 0;
    for (int i = 0; i < 3; i++)
    {
        // to find sum from (0,1) to (2,3) or 2 to 12 .
        for (int j = 1; j < 4; j++)
        {
            sum = sum + (a[i][j]);
        }
    }
    printf("sum of selected elemnet is %d ", sum);
    return 0;
}