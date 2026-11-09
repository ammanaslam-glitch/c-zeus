#include <stdio.h>

int main(){
    int a;
    printf("Enter your age\n");
    scanf("%d", &a);
    if (a > 18){
        printf("you can drive \n");
    }
    else{
        printf("You cant drive");
    }
    return 0;
}