#include <stdio.h>

int main(){
    int a;
    scanf("%d", &a);
    printf("%d \n",a);

    return 0;
}

/*

scanf() 함수는 사용자로부터 입력을 받는 함수.

scanf("%d", &c);
사용자로부터 정수 1을 입력 받으면 변수 x에 1을 저장.
이 때, &는 주소 연산자. scanf() 함수를 통해 입력 받은 정수를 변수에 저장하기 위해
'& 변수이름' 같이 사용.

*/