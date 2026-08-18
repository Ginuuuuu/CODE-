#include <stdio.h>

/* find the difference b/w sum of elemnt at even index and odd index */

int main () {
    int a[] = {1,2,3,4,5,6,7,8,9};
    int sum_even = 0;
    int sum_odd = 0;
    
    for(int i = 0; i<9; i++) {
        if( i % 2 == 0) {
            sum_even = sum_even+a[i];
        }
           
        else {
            sum_odd = sum_odd+a[1];
            
        }

        }
         printf("sum od all even index is %d\n",sum_even);
         printf("sum of all odd index is %d\n",sum_odd);

        int difference = sum_even-sum_odd;
        printf("difference = %d",difference);
    
        return 0;
    }
    
    