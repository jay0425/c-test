#include <stdio.h>

void swap(int *x, int *y);

int main(){

    int x = 1, y = 2;
    printf("x의 값은 %d, y의 값은 %d\n", x, y);

    swap(&x, &y);
    printf("x의 값은 %d, y의 값은 %d\n", x, y);

    return 0;
}

void swap(int *x, int *y)
{
    int temp;
    
    temp = *x;
    *x = *y;
    *y = temp;

    // return x, y; => XXXXX
    // -> C는 함수 return에서 한 번에 하나의 값만 반환할 수 있기 때문에 포인터를 써서 값을 돌려보내야 한다.

    // 포인터를 쓰는 이유는 '원본 값을 간접적으로 바꾸기 위해서'입니다
}