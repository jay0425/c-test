#include <stdio.h>

int main(){

    // 3단을 제외한 구구단

    // for(int i = 1 ; i < 10 ; i++ ){
    //     if(i == 3) continue;
    //     for(int j = 1 ; j < 10 ; j++){
    //         printf("%d * %d = %d\n", i, j, i*j);
    //     }
    // }

    // 짝수단의 구구단

    for(int i = 1 ; i < 10 ; i++){
        // if( i == 1 || i == 3 || i == 5 || i == 7 || i == 9) continue;
        if( i % 2 ) continue;
        for(int j = 1 ; j < 10 ; j++){
            printf("%d * %d = %d\n", i, j, i*j);
        }
        printf("\n");
    }

    return 0;
}