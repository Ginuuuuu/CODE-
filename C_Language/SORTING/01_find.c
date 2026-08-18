#include <stdio.h>
int main()
{
    int a[] = {1, 2, 3, 4, 5, 6, 2, 8, 9};

    for (int i = 1; i < 8; i++)
    {
        for (int j = i + 1; j < 8; j++)
        {
            if (a[i] == a[j])
            {
                printf("%d is the duplicate elemnet", a[i]);
            }
        }
    }
    return 0;
}