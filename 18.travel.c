#include <stdio.h>

void list(void);

int main(){

    int userNum;
    char *tourist_spot;

    do{
        list();
        printf("가고 싶은 번호를 선택하세요 : ");
        scanf("%d", &userNum);
    }while(userNum <= 0 || userNum > 5);

    switch(userNum){
        case 1:
            tourist_spot = "하와이";
            break;
        case 2:
            tourist_spot = "파리";
            break;
        case 3:
            tourist_spot = "두바이";
            break;
        case 4:
            tourist_spot = "피렌체";
            break;
        case 5:
            tourist_spot = "뉴욕";
            break;
    }

    printf("바로 지금 %s로 여행을 떠나세요!\n", tourist_spot);
    printf("계속 하려면 아무 키나 누르십시오 . . .\n");


    return 0;
}

void list(void)
{
    printf("당신이 가고 싶은 곳은 어디인가요?\n");
    printf("1. 하와이\n");
    printf("2. 파리\n");
    printf("3. 두바이\n");
    printf("4. 피렌체\n");
    printf("5. 뉴욕\n");
}