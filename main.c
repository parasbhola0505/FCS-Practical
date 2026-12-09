#include <stdio.h>
#include "calc.h"

int main(void) {
    int a = add(3, 4);
    int b = sub(3, 2);
    int c = mul(3, 2);

    printf("Welcome to main\n");
    printf("sum is %d\n", a);
    printf("sub is %d\n", b);
    printf("mul is %d\n", c);
    return 0;
}
