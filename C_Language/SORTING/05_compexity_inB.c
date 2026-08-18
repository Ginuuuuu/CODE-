#include <stdio.h>
#include <stdbool.h>
int main()
{
    int a[] = {2,1,6,3,9,4,8,7,5};
    int n = 9;
    for(int j =0; j<n; j++) {
        printf("%d ",a[j]);
    }
    for (int i = 0; i < n-1; i++)
    {
        bool flag = false;
        for (int j = 0; j<n-1-i; j++)
        {
            if (a[j] > a[j+1])
            {
                int temp = a[j];
                a[j] =a[j+1];
                a[j+1] = temp;
                flag = false;
               
                
            }
            
            
        }
        if(flag==true) break;
    }
    printf("\n");
    for(int j =0; j<n; j++) {
        printf("%d ",a[j]);
    }
    
    
    return 0;
}