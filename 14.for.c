#include <stdio.h>

int asbjkdafls;

int main(){

    // int i;
    // int j=0;
    // for(i=0;i<10;i++){
    //     j++;
    //     printf("%d Hello\n", j);
    // } 

    // 1~2019 합
    int i;
    int sum=0;


    printf("i의 값 : %d\n", i);
    printf("sum의 값 : %d\n", sum);
    printf("asbjkdafls의 값 : %d\n", asbjkdafls); // 전역 변수는 선언 시 자동으로 0으로 초기화된다. 지역 변수는 X.

    // for(i=1;i<=2019;i++){
    //     sum += i;
    // }
    // printf("1~2019의 합은 : %d\n", sum);

    // for(i=1; i<=2019; i++){
    //     if(i%2==0){
    //         sum += i;
    //     }
    // }
    // printf("1~2019의 짝수들의 합은 : %d\n", sum);

    for(i=2 ; i<=2019 ; i += 2) sum += i;

    printf("1~2019의 짝수들의 합은 : %d\n", sum);

    return 0;
}