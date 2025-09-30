#include <stdio.h>

int main(){

    int a, b;
    int result;

    printf("a의 값 입력 : ");
    scanf("%d",&a);
    printf("b의 값 입력 : ");
    scanf("%d",&b);

    // a > b ? (result = a) : (result = b);
    // printf("큰수는 %d이다.\n", result);

    printf("더 큰수는 %d이다.\n", a>b ? a : b);
    return 0;
}