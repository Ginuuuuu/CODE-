#include <stdio.h>

/* write a program to find which student is fail */

int main () {
    int a[] = {37,45,40,19};

    for(int i=0; i<4; i++) {
        if(a[i]<21) {
            printf("fail student  is %d\n",i+1);
        }
        
    }
    return 0;
}