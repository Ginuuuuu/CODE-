#include <stdio.h>

/* print the address of the element of the array */

int main () {
    int a[] = {2,3,5,6};

    for(int i = 0; i<4; i++) {
        printf("%p\n",&a[i]);
     }
     
    for(int i = 0; i<4; i++) {
       printf("%u\n",&a[i]);
     }

    return 0;
}