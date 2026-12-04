#include<stdio.h>
int main()
{
    int grade;
    int remark;
    printf("Enter your grade:");
    scanf("%d",&grade);
    if(grade>=90){
        remark = 1;
        printf("A\n");
    }
    else if(grade>=75){
        remark = 2;
         printf("B\n");
    }
    else if(grade>=50){
        remark = 3;
         printf("C\n");
    }
    else if(grade>=30){
        remark = 4;
        printf("D\n");
    }
    else{
        remark = 5;
        printf("F\n");
    }
    switch(remark){
        case 1:
        printf("Outstanding");
        break;
        case 2:
        printf("Excellent");
        break;
        case 3:
        printf("Good");
        break;
        case 4:
        printf("Average");
        break;
        case 5:
        printf("Poor");
        break;
        default:
        printf("invalid");
    }
    return 0;
}