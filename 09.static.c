#include <stdio.h>

// 정적 변수

void bell();

int main(){

    bell();
    bell();
    bell();

    return 0;
}

void bell()
{
    static int order = 0;
    order++;
    printf("현재 주문 번호는 %d입니다.\n", order);
}