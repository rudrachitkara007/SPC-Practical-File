#include<stdio.h>
int main(){
    int num;
    printf("Enter the number: ");
    scanf("%d",&num);
    switch(num>0? 1: num<0? -1:0){
        case 1:
        printf("Positive");
        break;
        case -1:
        printf("Negative");
        break;
        case 0:
        printf("Zero");
        break;
        default:
        printf("Invalid");
    }
    return 0;
}