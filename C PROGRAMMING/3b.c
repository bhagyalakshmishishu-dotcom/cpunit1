//P3b. C Program for swapping of two numbers.


#include <stdio.h>

int main() {
    int num1, num2, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    printf("\nBefore swapping:\n");
    printf("Number 1: %d\n", num1);
    printf("Number 2: %d\n", num2);

    // Swapping logic
    temp = num1;
    num1 = num2;
    num2 = temp;

    printf("\nAfter swapping:\n");
    printf("Number 1: %d\n", num1);
    printf("Number 2: %d\n", num2);

    return 0;
}

/*
Output 
*
Enter two numbers: 10 20

Before swapping:
Number 1: 10
Number 2: 20

After swapping:
Number 1: 20
Number 2: 10