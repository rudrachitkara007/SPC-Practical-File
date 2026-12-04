#include<stdio.h>
int main(){
    int a=5,b=7,c=2;
    // maximum of three numbers
     (a>b && a>c)? printf("maximum = a\n") : (b>c)? printf(" maximum = b\n") : printf("maximum = c\n ");

    // type casting
    printf("-----Type Casting-----\n");
    // integer to float
    int x = 10;
    float y = (float) x;
    printf("integer to float = %f\n",y);
    // float to integer
    float p = 10.23;
    int q = (int) p ;
     printf("float to integer = %d\n",q);
     // integer to char
     int r = 65;
     char s = (char) r;
      printf("integer to char = %c\n",s);
      // char to integer
      char u = 66;
      int v = (int) u;
       printf("char to integer= %d\n",v);
       return 0;
}