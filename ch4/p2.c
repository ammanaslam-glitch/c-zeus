// Program to find the Simple Interest(SI)

#include <stdio.h>

int main()
{
    float p, r, t;

    printf("Enter Principal amount\n");
    scanf("%f", &p);

    printf("Enter Rate of interest\n");
    scanf("%f", &r);

    printf("Enter Time\n");
    scanf("%f", &t);

    printf("Simple Interest : %.2f", (p * r * t) / 100);
    return 0;
}