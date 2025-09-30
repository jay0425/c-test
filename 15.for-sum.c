#include <stdio.h>

int main(){

    int userNum;
    int sum=0;

    printf("양의 정수를 입력해 주세요 : ");
    scanf("%d", &userNum);

    for(int i = 0; i <= userNum ; i++){
        sum += i;
        printf("%d\n", sum);
    }

    printf("1부터 %d까지의 합은 : %d\n", userNum, sum);

    return 0;
}