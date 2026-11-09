#include <stdio.h>

int main(){
    int a = 4;
    int b = 3;
    int c = a + b;
    printf("The Value of a is %d\nand\nValue of b is %d\nand\nSum is %d\n", a, b, c);
    printf("The remainder when a is divided by b is: %d", a % b);
    return 0;
}
//This does not work for exponentiation in c
// int d = a^b;