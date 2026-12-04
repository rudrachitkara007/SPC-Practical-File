#include<stdio.h>
int main(){
    int n;
    int num =6;
    for(int i=1;i<=num;i++){
        for(int j=1;j<=6;j++){
            n = i*j;
            printf(" %d",n);
        }
        printf("\n");
    }
}