#include <stdio.h>

int main(){

    int a[5] = {1,2,3,4,5};

    for(int i = 0; i < 5; i++){
        printf("a[%d]의 주솟값은 %p\n", i, (void *)&a[i]);
    }

    printf("배열의 이름은 %p\n", (void *)a); // a는 &a[0] 과 같다.

    return 0;
}