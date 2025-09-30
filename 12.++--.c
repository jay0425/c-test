#include <stdio.h>

int main(){
    int a;

    printf("양의 숫자를 입력하세요 : ");
    scanf("%d", &a);

    if(a%2){
        printf("a는 홀수입니다.");
    }else{
        printf("b는 짝수입니다.");
    }
    
    return 0;
}