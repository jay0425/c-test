#include <stdio.h>

int func1(void);
char func2(void);
void func3(void);
void func4(float x);

int main(){
    int a;
    char b;
    float c;

    a = func1();
    b = func2();

    printf("func1()의 값은 %d\n",a);
    printf("func2()의 값은 %c\n",b);

    func3();

    printf("func4에 넣을 실수값을 입력하세요 : ");
    scanf("%f", &c);
    func4(c);

    return 0;
}

int func1(void)
{
    return 1;
}

char func2(void)
{
    return 'a';
}

void func3(void)
{
    printf("func3은 그냥 Hello\n");
}

void func4(float x)
{
    printf("func4의 값은 : %f\n", x);
}