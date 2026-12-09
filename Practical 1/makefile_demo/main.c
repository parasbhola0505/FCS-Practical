#include <stdio.h>
#include "calc.h"

int main(void)
{
    int a, b, c;
    printf("Welcome to main\n");
    a = add(3, 4);
    printf("sum is %d\n", a);
    b = sub(3, 2);
    printf("sub is %d\n", b);
    c = mul(3, 2);
    printf("mul is %d\n", c);
    return 0;
}
