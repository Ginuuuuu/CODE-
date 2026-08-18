#include <stdio.h>
#include <string.h>
int main() {

    int n, i;

    scanf("%d", &n);

    char arr[99];
        
        scanf("%99s", arr[99]);

    for(i = 0 ; i < n ; i++) {

        int len = strlen(arr);
        
        if ( len > 10) {

            printf("%c%d%c\n", arr[i], len - 2, arr[len - 1]);
        } else {

            printf("%s\n", arr[i]);
        }

    }
    return 0;
}