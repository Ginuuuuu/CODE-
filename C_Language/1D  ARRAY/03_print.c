#include <stdio.h>

/* print the element of the array */

int main () {
    int n;
    
    printf("enter the value of n :");
    scanf("%d",& n);
    int a[n];

    for(int i = 0; i<n; i++) {
        scanf("%d",& a[i]);
    }
    
    for(int i = 0; i<n; i++) {
        printf("%d ", a[i]);
    }


    return 0;
}