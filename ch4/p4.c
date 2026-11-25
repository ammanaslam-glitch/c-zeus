/* Program to check whether a triangle is Scalene, Equilateral, 
or Isosceles and if its even forming a triangle or not.
*/


#include <stdio.h>

int main()
{
    float a, b, c;

    printf("Enter Side a\n");
    scanf("%f", &a);

    printf("Enter Side b\n");
    scanf("%f", &b);

    printf("Enter Side c\n");
    scanf("%f", &c);

    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || c + b <= a)
    {
        printf("This triangle is invalid");
    }
    else if (a == b && b == c)
    {
        printf("This is Equilateral Triangle");
    }
    else if (a == b || c == b || c == a)
    {
        printf("This is Isosceles Triangle");
    }
    else
    {
        printf("Its a Scalene Triangle");
    }
    return 0;
}