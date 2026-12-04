#include<stdio.h>
#include<math.h>
int main(){
    float u,a,t;
    float V,S,T,H,p,b,c;
    printf("Enter the value of initial velocity(u):");
    scanf("%f",&u);
     printf("Enter the value of acceleration(a):");
    scanf("%f",&a);
     printf("Enter the value of time(t):");
    scanf("%f",&t);
    // Calculate velocity
    V = u+a*t;
    // Calculate distance
    S = u*t + 0.5*a*t*t;
     printf("Enter the value of b:");
     scanf("%f",&b);
      printf("Enter the value of c:");
     scanf("%f",&c);
     // Calculate T
     T = 2*a + sqrt(b) + 9*c;
    printf("Enter the value of p:");
     scanf("%f",&p);
    // Calculate H
    H = sqrt(b*b + p*p) ;

    printf("-----Display all results-----\n");
    printf("Velocity is = %.2f\n",V);
    printf("Distance is = %.2f\n",S);
    printf("T is = %.2f\n",T);
    printf("H is = %.2f\n",H);
}