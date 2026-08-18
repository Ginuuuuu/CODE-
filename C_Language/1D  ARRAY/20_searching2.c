 #include <stdio.h>
 int main () {
    int a[] = {1,2,3,4,5,6,4,8,9};
    int x = 4;
    int check;
    int index;
    for(int i = 0; i<9; i++) {
        if(a[i] == x) {
            check = 0;
            index = i;
            break;
        }
    }

    if(check==0) {
        printf("%d is present and its index is %d ",x,index);
    }
    else {
        printf("%d is not present ",x);
    }

    return 0;
 }