#include<stdio.h>
int main(){
    char alpha;
    printf("enter an alphabet: ");
    scanf("%c",&alpha);
    //Entering switch.
    switch(alpha){
        case'a':
        case'e':
        case'i':
        case'o':
        case'u':
        case'A':
        case'E':
        case'I':
        case'O':
        case'U':
        printf("It is a vowel");
        break;
        default:
        printf("It is a consosnat");
    }
return 0 ;
}