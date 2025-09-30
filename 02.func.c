#include <stdio.h>

// void func10(int x);
int func10(int x); // 함수 선언

int main(){
    int a=1, b=3, c=5;

    func10(a); // 함수 호출
    func10(b);
    func10(c);

    return 0;
}

int func10(int x) // 함수 몸체
{
    x = x*10;
    printf("10배가 된 값은 %d입니다. \n", x);
    return x;
}