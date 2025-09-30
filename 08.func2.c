#include <stdio.h>

int func1(){
    return 1;
}

char func2(){
    return 'a';
}

int func3(){
    int x = 2;
    return x;
}

double func4(){
    double x = 1.2, y = 3.2;
    return x + y;
}

int main(){
    printf("%d\n", func1());
    printf("%c\n", func2());
    printf("%d\n", func3());
    printf("%f\n", func4());
    return 0;
}