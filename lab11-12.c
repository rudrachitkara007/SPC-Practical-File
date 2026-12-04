#include<stdio.h>
int main(){
    // different data types
    int a = 1;
    float b = 2.00;
    double c = 3.6576;
    char d = 'A';
    // type modifiers
    short int x = 5;
    long int y = 100000;
    unsigned z = 50;
    long long w = 123456789;

    printf("-----Different data types-----\n");
    printf("Integer = %d\n", a);
     printf("Float = %f\n", b);
      printf("Double = %lf\n", c);
       printf("Character= %c\n", d);

       printf("-----Different modifiers-----\n");
       printf("Short int = %hd\n",x);
        printf("Long int = %ld\n",y);
         printf("Unsigned int = %u\n",z);
          printf("long long int = %lld\n",w);
          // display sizes

          printf("-----Sizes of data types-----\n");
          printf("Size of int =%zu bytes\n",sizeof(int));
          printf("Size of float =%zu bytes\n",sizeof(float));
          printf("Size of double =%zu bytes\n",sizeof(double));
          printf("Size of char =%zu bytes\n",sizeof(char));
          printf("Size of short int =%zu bytes\n",sizeof(short int));
          printf("Size of long int =%zu bytes\n",sizeof(long int));
          printf("Size of unsigned int =%zu bytes\n",sizeof(unsigned int));
          printf("Size of long long int =%zu bytes\n",sizeof(long long int));

          //arthmetic operations
          printf("-----Arthemetic operations-----\n");
          printf("Addition = %d\n",a + 5);
          printf("Subtraction = %d\n",a - 5);
          printf("Multiplication = %d\n",a * 5);
          printf("Division = %d\n",a / 5);
          printf("Modulus = %d\n",a % 5);
          return 0;
}