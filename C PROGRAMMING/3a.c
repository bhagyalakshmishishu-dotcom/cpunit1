//P3a. C Program to Perform Arithmetic Operation


#include <stdio.h>

int main() {
    int num1, num2;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nArithmetic Operations:\n");
    printf("Addition: %d + %d = %d\n", num1, num2, num1 + num2);
    printf("Subtraction: %d - %d = %d\n", num1, num2, num1 - num2);
    printf("Multiplication: %d * %d = %d\n", num1, num2, num1 * num2);
    printf("Division: %d / %d = %f\n", num1, num2, (float)num1 / num2);

    return 0;
}


/* 
Output 
*
Enter two numbers: 10 2

Arithmetic Operations:
Addition: 10 + 2 = 12
Subtraction: 10 - 2 = 8
Multiplication: 10 * 2 = 20
Division: 10 / 2 = 5