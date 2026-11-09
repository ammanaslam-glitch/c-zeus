#include <stdio.h>

int main(){
    int age;
    scanf("%d", &age);
    printf("Enter age\n");

    if(age>60){
        printf("YOU CAN DRIVE and you are a senior citizen");
    }
    else if(age>40){
        printf("YOU CAN DRIVE and you are a elder citizen");
    }
    else if(age>18){
        printf("YOU CAN DRIVE");
    }
    else{
        printf("YOU CANT DRIVE");
    }
}