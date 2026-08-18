 #include <stdio.h>
 int main () {
    int a[] = {1,2,3,4,5,6,7,8,9};
    int x = 4;

    for(int i = 0; i<9; i++) {
        if(a[i] == x) {
            printf("%d is present and its index is %d  " , x,i);
            break;
        }
    }
    return 0;
 }