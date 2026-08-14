#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(int argc, char const *argv[])
{
      //메뉴 선택
    // int menu=0;

    // printf("1. 라면\n");
    // printf("2. 치킨\n");
    // printf("3. 피자\n");
    // printf("9. 종료\n");

    // int noodle=0, chicken=0, pizza=0;

    // while(1);
    // {
    //     printf("메뉴 입력 => ");
    //     scanf("%d", &menu);

    //     switch(menu)
    //     {
    //         case 1: printf("라면 선택\n"); noodle++; break;
    //         case 2: printf("치킨 선택\n"); chicken++; break;
    //         case 3: printf("피자 선택\n"); pizza++; break;
    //         case 9: printf("라면 %d개, 치킨 %d개, 피자 %d개 주문 완료\n", noodle, chicken, pizza); break;
    //         default: printf("없는 메뉴\n"); 
    //     }
    // }while (menu !=9);

    //숫자 맞추기 게임
    int answer, guess, cnt=0;
    srand(time(NULL));

    // for (int i=0; i<5; i++)
    // {
    //     answer = rand()%10+1;   // 0~9 -> 1~10
    //     printf("%d\n", answer);
    // }
    answer=rand() % 100 +1; // 1~100

    do
    {
        printf("숫자 입력 => ");
        scanf("%d", &guess);

        //guess < answer : 더 큰 숫자입니다.
        //guess > answer : 더 작은 숫자입니다.
        //guess == answer : 정답입니다.
        if (guess < answer) printf("더 큰 숫자입니다.");
        else if (guess > answer) printf("더 작은 숫자입니다.");
        else printf("정답입니다.\n");

        cnt++;

        if (cnt == 5)
        {
            printf("다음 기회에\n");
            break;
        }
    }
    while (guess != answer);

    return 0;
}
