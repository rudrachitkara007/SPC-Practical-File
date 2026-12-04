#include<stdio.h>
int main(){
    int n;
    int i=1;
    int sum=0;

    printf("Enter a number:");
    scanf("%d",&n);
    // using while loop:
    while(i<=n){
        sum+=i;
        i++;
    }
    printf("sum of the first n natural number is = %d",sum);
    return 0;
}