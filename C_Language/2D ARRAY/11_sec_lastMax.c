#include <stdio.h>
#include <limits.h>

/* find the second last maximum element in the array */

int main()
{

    int a[3][3] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int max_element = INT_MIN;
    int sec_Last_max_element;

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (max_element < a[i][j])
            {
                sec_Last_max_element = max_element;
                max_element = a[i][j];
            }
        }
    }

    printf("second last maximum element is %d", sec_Last_max_element);
    return 0;
}