// 포인터

#include<stdio.h>

int main(int argc, char const *argv[])
{
    char c = 'A';
    int i = 42;
    double d = 3.14;

    pirntf("%p, c\n, &c, sizeof(&c)");
    pirntf("%p, i\n, &c, sizeof(&i)");
    pirntf("%p, d\n, &c, sizeof(&d)");

    return 0;
}
