#include <stdio.h>
#include <stdlib.h>
#include "my_frac.h"

int main(int c, char** v)
{
    if (c != 3)
    {
        printf("Usage: program width height\n");
        return 1;
    }

   
    my_frac width = parse(v[1]);
    my_frac height = parse(v[2]);

    // 둘레를 구하기위한 코드
    my_frac sum = add(width, height);
    my_frac two = make_frac(2, 1);
    my_frac perimeter = mult(two, sum);

    // 넓이를 구하기 위한 코드
    my_frac area = mult(width, height);

    printf("Perimeter: ");
    print(perimeter);

    printf("Area: ");
    print(area);

    return 0;
}