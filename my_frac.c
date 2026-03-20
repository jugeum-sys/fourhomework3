#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "my_frac.h"
#pragma warning(disable:4996)

int gcd(int a, int b)
{
    if (b == 0) return abs(a);
    return gcd(b, a % b);
}

my_frac reduce(my_frac a)
{
    if (a.denom == 0)
    {
        printf("Error: denominator is zero\n");
        exit(1);
    }

    int g = gcd(a.num, a.denom);

    a.num /= g;
    a.denom /= g;

    if (a.denom < 0)
    {
        a.num *= -1;
        a.denom *= -1;
    }

    return a;
}

my_frac make_frac(int num, int denom)
{
    my_frac r;
    r.num = num;
    r.denom = denom;
    return reduce(r);
}

// 다양한 입력 처리를 위해 parse를 사용함
my_frac parse(char* str)
{
    my_frac r;

    // 분수 입력 코드
    if (strchr(str, '/') != NULL)
    {
        sscanf(str, "%d/%d", &r.num, &r.denom);
    }
    // 소수 입력 코드
    else if (strchr(str, '.') != NULL)
    {
        double x = atof(str);

        r.denom = 1000;              // 기준값
        r.num = (int)(x * r.denom);
    }
    // 정수 입력하는 코드
    else
    {
        r.num = atoi(str);
        r.denom = 1;
    }

    return reduce(r);
}

my_frac add(my_frac a, my_frac b)
{
    my_frac r;
    r.num = a.num * b.denom + b.num * a.denom;
    r.denom = a.denom * b.denom;
    return reduce(r);
}

my_frac mult(my_frac a, my_frac b)
{
    my_frac r;
    r.num = a.num * b.num;
    r.denom = a.denom * b.denom;
    return reduce(r);
}

// 분모 1이면 정수 출력하는 정의
void print(my_frac a)
{
    if (a.denom == 1)
        printf("%d\n", a.num);
    else
        printf("%d/%d\n", a.num, a.denom);
}