#include <stdio.h>
#include <limits.h>

/* find the second maximum of the array */

int main () {
     int a[] = {1,2,13,6,7,41,8,9};
     int sec_max;
     int max = INT_MIN;
     
     for(int i = 0; i<9; i++) {
        if(max < a[i] ) { 
            sec_max = max;    // privous max
            max = a[i];    // now max
        
        }
        else if(sec_max<a[i]) {
               sec_max = a[i];
        }
        
     }
        printf("second max number is %d ", sec_max);
    
        return 0;
}