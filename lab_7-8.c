#include<stdio.h>
int main(){
    char name[100];
    int age;
    float marks1,marks2,marks3;
    printf("Enter Name: ");
    scanf("%s",&name);

    printf("Enter age: ");
    scanf("%d",&age);

      printf("Enter marks1: ");
    scanf("%f",&marks1);
     printf("Enter marks2: ");
    scanf("%f",&marks2);
    printf("Enter marks3: ");
    scanf("%f",&marks3);

    printf("-----Student's details-----\n");

    printf("Name:%s\n",name);

    printf("Age:%d\n",age);

    printf("marks1:%.2f\n",marks1);
     printf("marks2:%.2f\n",marks2);
      printf("marks3:%.2f\n",marks3);
      return 0;
}