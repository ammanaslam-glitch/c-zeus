#include <stdio.h>

int main()
{
    int a = 1;
    int b = 1;
    printf("The value of a and b is %d\n", a && b);
    // this in and& operator
    printf("The value of a or b is %d\n", a || b);
    // this is or| operator
    printf("The value of not(a) is %d\n", !a);
    // this is not! operator iguess

    if (a && b)
    {
        printf("both are true\n");
    }
    // this is same as writing this
    if (a)
    {
        if (b)
        {
            printf("both are true\n");
        }
    }
    return 0;
}