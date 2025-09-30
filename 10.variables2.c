#include <stdio.h>

// 지역변수, 전역변수

// int a = 1;
// void func1();

// int main(){
//     int b = 2;

//     printf("main()함수입니다.\n");
//     printf("main()에서 a값은 %d입니다.\n",a);
//     printf("main()에서 b값은 %d입니다.\n",b);

//     return 0;
// }

// void func1()
// {
//     printf("func1 함수입니다. \n");
//     printf("func1에서 a값은 %d입니다.\n", a);
//     printf("func1에서 b값은 %d입니다.\n", b);
// }


// -------------------------------------------------

int a = 1;

int main(){
    int a = 2;
    printf("a값은 %d입니다.\n",a); // a값은 2입니다.
    return 0;
}

// 전역 변수와 지역 변수가 존재한다면 "지역 변수가 우선."
