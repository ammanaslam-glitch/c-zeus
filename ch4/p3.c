// Program to find the area and perimeter of the rectangle

#include <stdio.h>

int main()
{
    float length, breadth;

    printf("Enter Length\n");
    scanf("%f", &length);

    printf("Enter Breadth\n");
    scanf("%f", &breadth);

    printf("Area of the rectangle is %.2f\n", length * breadth);
    printf("Perimeter of rectangle is %.2f\n", 2 * (length + breadth));
    return 0;
}