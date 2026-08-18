#include <stdio.h>

/* count the number in an array and  greater than a given number x print them */

int main () {

    int a[] = {1,2,3,4,5,6,7,8,9};
    int x;
    
    printf("enter the value of x : ");
    scanf("%d",&x);
    
    int total_num = 1;
    for(int i = 1; i<9; i++) {
        if(i>x-1) {
            int total_num = total_num + 1;
            printf(" %d\n",a[i]);
        }
      
    }
     printf("total number after %d are %d \n ", x,total_num);
    
     return 0;
}