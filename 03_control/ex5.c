// 5. 반복문 - for문
#include <stdio.h>

int main(int argc, char const *argv[])
{
    //구구단 출력하기
    // 2 * 1 = 2    ... 2 * 9 = 18
    // ...
    // 9 * 1 = 18    ... 9 * 9 = 81
    for (int i=2; i<=9; i++)
    {
        for (int j=1; j<=9; j++)
        {
            printf("%d * %d = %2d\t", i, j, i*j);
        }
        printf("\n");
    }

    /// 각 자릿수의 합 구하기
    // 12345 => 15 출력
    int num, sum=0;
    printf("숫자 입력 => ");
    scanf("%d", &num);

        for (int i=num; i>0; i/=10)
        {
            sum += i%10;
        }
        printf("%d => %d\n", num, sum);

    // 별표 삼각형 출력1
    //*
    //**
    //***
    //****
    //*****
    for (int i=1; i<=5; i++)
    {
        for (int j=1; j<=i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력2
    //*****
    //****
    //***
    //**
    //*

    for (int i=5; i>=1; i--)
    {
        for (int j=1; j<=i; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    // 별표 삼각형 출력3
    //    *
    //   **
    //  ***
    // ****
    //*****

    for (int i=1; i<=5; i++)
    {
        for (int j=1; j<=5-i; j++)
        {
            printf(" ");
        }
        for (int k=1; k<=i; k++)
        {
            printf("*");
        }
        printf("\n");
    }



    return 0;
}
