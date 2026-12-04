#include<stdio.h>
int main(){
    int num =10;
    int first=0,second=1,next;
    for(int i=1;i<=num;i++){
        printf(" %d",first);
        next = first+second;
        first = second;
        second = next;

    }
}