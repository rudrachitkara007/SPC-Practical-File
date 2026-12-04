#include<stdio.h>
// defining constants using macros
#define GST 18
#define PRICE 1000
int main(){
float total;
total = PRICE + (PRICE*GST/100);
printf("original price = %d\n",PRICE);//This will print the value of price which is 1000
printf("GST price = %d\n",GST);//This will print the value of GST which is 18
printf("Total = %d\n",GST);//This will print the value of total
// this comment is a single comment 
/* this is a multi-line comment
and all the comments are ignored by the compiler. for eg: printf("hello"); - this wont be exucuted. */

return 0;
}