#include <stdio.h>
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9};

    for (int i = 1; i < 8; i++)
    {
        for (int j = i+1; j<9; j++)
        {
            if (a[i] + a[j]==8)
            {
                printf("(%d,%d)",a[i],a[j]);
                
            }
        }
    }
    return 0;
}