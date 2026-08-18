#include <stdio.h>
int main()
{

    int a[3][2] = {{1, 2}, {3, 4}, {5, 6}};

    int s[2][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}};
    int r[3][4];

    int rc = 2;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            r[i][j] = 0;
            for (int k = 0; k < rc; k++)
            {
                r[i][j] += a[i][k] * s[k][j];
            }
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            printf("%d ", r[i][j]);
        }

        printf("\n");
    }

    return 0;
}