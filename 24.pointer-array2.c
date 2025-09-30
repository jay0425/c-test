#include <stdio.h>

int main(){

    int a[3] = {1,2,3};
    int *b = a;

    // printf("a[0]의 값은 %d이고 주솟값은 %p이다.\n", *b, (void *)b);
    // printf("a[0]의 값은 %d이고 주솟값은 %p이다.\n", a[0], (void *)a);
    // printf("a[0]의 값은 %d이고 주솟값은 %p이다.\n", a[0], &a[0]);

    // --------------------------------------------------------------------------

    for(int i = 0 ; i < 3 ; i++){
        printf("a[%d]의 주소는 b :     %p, 값은 : %d\n", i, (void *)b, *b);
        printf("a[%d]의 주소는 &a[%d] : %p, 값은 : %d\n", i, i, (void *)&a[i], a[i]);
        b += 1;
    }
    return 0;
}