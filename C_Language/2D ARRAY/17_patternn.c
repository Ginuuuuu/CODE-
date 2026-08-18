#include <stdio.h>

/*             1  2  3  4 
               8  6  7  5
               9 10 11 12 
*/

int main()
{

    int m;
    printf("Enter the row of 1st the matrix : ");
    scanf("%d", &m);
    int n;
    printf("Enter the coloumb of 1st the matrix : ");
    scanf("%d", &n);
    int a[m][n];
    printf("Enter the elements of 1st matrix : \n");
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (int i = 0; i < m; i++)
    {

        if (i % 2 == 0)
        {
            for (int j = 0; j < n; j++)
            {
                printf("%d ", a[i][j]);
            }
        }

        else
        {
            for (int j = n - 1; j >= 0; j--)
            {
                printf("%d ", a[i][j]);
            }
        }
        printf("\n");
    }
    return 0;
}