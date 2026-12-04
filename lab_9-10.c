#include<stdio.h>
// the following is a global variable.
int college_roll_no = 1211;
int main()
{
    int age = 19;
    float CGPA = 9.5;
    char grade = 'A';
    // Declaring a constant- this wont be changed once assigned a value.
    const int semester = 2;
    printf("age = %d\n",age);
    printf("CGPA = %f\n",CGPA);
    printf("grade = %c\n",grade);
    printf("College roll no = %d\n",college_roll_no);
// entering a block scope for a local variable
    {
        int marks = 90;
        printf("marks: %d\n",marks);
    }
    return 0;
}