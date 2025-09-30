#include <stdio.h>

int main(){

    // 내가 한 방법.

    // int a[5] = {1,2,3,4,5};
    // int c[5] = {11,12,13,14,15};
    // int *b = a;

    // for(int i = 0; i < 5 ; i++){
    //     printf("a[%d]의 값은 : %d\n", i, *b);
    //     b += 1;
    // }

    // b = a;

    // for(int i = 0; i < 5 ; i++){
    //     *b = c[i];
    //     printf("수정된 a[%d]의 값은 : %d\n", i, *b);
    //     b += 1;
    // }

    // -------------------------------------------------

    // 저자가 한 방법 👏

    int a[5] = {1,2,3,4,5};
    int *b = a;

    printf("기존 a 배열의 값 출력\n");
    for(int i = 0 ; i < 5 ; i++) printf("%d ", *(b+i));
    printf("\n");

    for(int i = 0 ; i < 5 ; i++) *(b + i) += 10;

    printf("첫번째 방법 - 배열 a의 각 요소에 10을 더하여 출력\n");
    for(int i = 0 ; i < 5 ; i++) printf("%d ", a[i]);
    printf("\n");

    printf("두번째 방법 - 배열 a의 각 요소에 10을 더하여 출력\n");
    for(int i = 0 ; i < 5 ; i++) printf("%d ", *(b+i));
    printf("\n");

    printf("세번째 방법 - 배열 a의 각 요소에 10을 더하여 출력\n");
    for(int i = 0 ; i < 5 ; i++) printf("%d ", b[i]); // ****************
    printf("\n");

    printf("\n");
    printf("\n");
    printf("b[0]의 값 : %d\n", b[0]);
    printf("b[0]의 값 : %d\n", a[0]);
    printf("b[0]의 값 : %d\n", *b);


    return 0;
}