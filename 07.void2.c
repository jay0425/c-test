#include <stdio.h>

// void test2(int x);

// int main(){

//     test2(3);
//     return 0;
// }

// void test2(int x)
// {
//     printf("메인함수로부터 받은 값은 %d입니다. \n", x);
// }


// -------------------------------------------------

void test3(void);

int main(){
    test3();
    test3();
    test3();

    return 0;
}

void test3(void)
{
    printf("Hello\n");
}