// 4. 1차원 배열 - 응용
#include<stdio.h>
#include<string.h>
#include<time.h>
#include<math.h>

int fibo(int n);
int fibo2(int n);

int memo[101] = {0};

int main(int argc, char const *argv[])
{
    int n = 10;
    clock_t start, end;
    double result1, result2;

    // 피보나치 수열
    // f(0) = 0, f(1) = 1
    // f(n) = f(n-1) + f(n-2)
    start = clock();
    printf("%d\n", fibo(n));
    end = clock();
    result1 = (double)(end - start) / CLOCKS_PER_SEC;
    
    start = clock();
    printf("%d\n", fibo2(n));
    end = clock();
    result2 = (double)(end - start) / CLOCKS_PER_SEC;

    printf("%.3f\n", result1);
    printf("%.3f\n", result2);

    //에라토스 테네스의 체: 2~100사이의 모든 소수 찾기
    int prime[101];
    int m = 100;
    memset(prime, 1, sizeof(prime));

    prime[0] = 0;
    prime[1] = 0;

    for (int i=2; i<=sqrt(m); i++)
    {
        if(prime[i])
        {
            for(int j = i*i; j<=m; j+=i)
            {
                prime[j] = 0;
            }
        }
    }

    for(int i=2; i<=m; i++)
    {
        if(prime[i]) printf("%d ", i);
    }

    return 0;
}

// 재귀함수

int fibo(int n)
{
    if (n <= 1) return n;
    return fibo(n-1) + fibo(n-2);
}

int fibo2(int n)
{
    if (n <= 1) return n;
    if (memo[n] != 0) return memo[n];   // 이미 계산된 값이 있으면 리턴
    memo[n] = fibo2(n-1) + fibo2(n-2);
    return memo[n];
}