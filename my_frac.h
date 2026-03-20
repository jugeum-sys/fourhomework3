#ifndef my_frac_h
#define my_frac_h

typedef struct
{
    int num;
    int denom;
} my_frac;

my_frac make_frac(int num, int denom);
my_frac add(my_frac a, my_frac b);
my_frac mult(my_frac a, my_frac b);
my_frac reduce(my_frac a);
my_frac parse(char* str);
void print(my_frac a);

#endif