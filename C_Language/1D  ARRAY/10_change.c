#include <stdio.h>

/* give an array of integer , change the value of all odd index elements to its second multiple and increment all even index value by 10 */

int main () {
    
    int a[] = {1,2,3,4,5,6,7,8,9};
    
    for(int i = 0; i<9 ; i++) {
        if ( i % 2 != 0) {
           a[i] = 2*a[i];
        
           printf("%d\n", a[i]);
        } 

           else {
                a[i] = a[i] + 10;
                printf("%d\n",a[i]);
        }
        

        
    }

    return 0;
}