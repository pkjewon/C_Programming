//2. 형식지정자를 이용한 출력
#include <stdio.h>

int main(int argc, char const *argv[])
{
        printf("%d\n", 10); // 부호있는 10진 정수
        printf("%d\n", -10); // 부호있는 10진 정수
        printf("%d + %d = %d\n", 10, 20, 10 + 20);

        printf("%u\n", 10); // 부호없는 10진 정수
        printf("%u\n", -10); // 부호없는 10진 정수

        printf("%o\n", 10); //8진수
        printf("%x\n", 10); //16진수
        printf("%X\n", 10); //16진수
        
        printf("%f\n", 3.14); //실수
        printf("%c\n", 'A'); //문자
        printf("%s\n", "가나다"); //문자열
        printf("%c\n", "A"); //문자%c에 문장열 넣었을때

        printf("%p\n", main);
        printf("%%\n");

        printf("%c\n", 65);
        printf("%d\n", 'A');
        printf("%d\n", '0');

        printf("%d\n", 'A' + 1);
        printf("%c\n", 'A' + 1);
        printf("%d\n", 'Z' - 'A' + 1);
        
        printf("%d\n", 'a' - 'A');
        printf("%c\n", 'a' - 32);
        printf("%d\n", '5' - '0');

        return 0;
}
