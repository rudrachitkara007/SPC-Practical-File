
#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int c = 10;

    // 1. Arithmetic Operators
    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // 2. Relational Operators
    printf("\nRelational Operators:\n");
    printf("a == b: %d\n", a == b);
    printf("a != b: %d\n", a != b);
    printf("a > b: %d\n", a > b);
    printf("a < b: %d\n", a < b);
    printf("a >= b: %d\n", a >= b);
    printf("a <= b: %d\n", a <= b);

    // 3. Logical Operators
    printf("\nLogical Operators:\n");
    printf("AND = %d\n", (a > 5 && b < 10));
    printf("OR = %d\n", (a < 5 || b < 10));
    printf("NOT = %d\n", !(a > b));

    // 4. Assignment Operators
    printf("\nAssignment Operators:\n");
    c += 5;
    printf("c += 5: %d\n", c);

    c -= 3;
    printf("c -= 3: %d\n", c);

    c *= 2;
    printf("c *= 2: %d\n", c);

    c /= 4;
    printf("c /= 4: %d\n", c);

    c %= 3;
    printf("c %%= 3: %d\n", c);

    // 5. Increment and Decrement
    printf("\nIncrement and Decrement:\n");
    int x = 10;

    printf("Original value = %d\n", x);
    printf("Post-increment = %d\n", x++);
    printf("After post-increment = %d\n", x);
    printf("Pre-increment = %d\n", ++x);
    printf("Post-decrement = %d\n", x--);
    printf("After post-decrement = %d\n", x);
    printf("Pre-decrement = %d\n", --x);

    // 6. Bitwise Operators
    printf("\nBitwise Operators:\n");
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d\n", a ^ b);
    printf("Bitwise NOT = %d\n", ~a);
    printf("Left Shift = %d\n", a << 1);
    printf("Right Shift = %d\n", a >> 1);

    return 0;
}
