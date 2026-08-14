// 2. 조건문 - switch~case문
#include<stdio.h>
int main(int argc, char const *argv[])
{
    // 90점 이상이면 'A', 80점 이상이면 'B'
    // 70점 이상이면 'C', 60점 이상이면 'D'
    // 60점 미만이면 'F'
    int score = 90;
    char grade;

    switch(score/10)
    {
        
        case 10:
        case 9:
            grade='A';
            break;
        case 8:
            grade='B';
            break;
        case 7:
            grade='C';
            break;
        case 6:
            grade='D';
            break;
        default:
            grade='F';
    }
    printf("%d점 -> %c\n", score, grade);

    // 사칙 연산
    char op;
    int op1, op2, result;
    printf("연산식 입력(2 + 3) => ");
    scanf("%d %c %d", &op1, &op, &op2);

    switch(op)
    {
        case '+':
            result = op1 + op2;
            break;
        case '-':
            result = op1 - op2;
            break;
        case '*':
            result = op1 * op2;
            break;
        case '/':
            result = op1 / op2;
            break;

    }
    printf("%d\n", result);

    int menu;

    printf("1. 리먄\n");
    printf("2. 치킨\n");
    printf("3. 삼겹살\n");
    scanf("%d\n", &menu);

    switch(menu)
    {
        case 1:
        printf("라면");
        case 2:
        printf("치킨");
        case 3:
        printf("삼겹살");
    }
    return 0;
}
