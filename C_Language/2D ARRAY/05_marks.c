#include <stdio.h>

/* write a progran to printf the marks of student  with roll number 1 to 4 */

int main()
{
    int a[4][2] = {{1, 60}, {2, 67}, {3, 69}, {4, 9}};

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}