//P2b. C program for Input and Display Various Data Types

#include <stdio.h>

int main() {
    int integer;
    float floatValue;
    char character;

    printf("Enter an integer: ");
    scanf("%d", &integer);

    printf("Enter a float value: ");
    scanf("%f", &floatValue);

    printf("Enter a character: ");
    scanf(" %c", &character); 

    printf("\nYou entered:\n");
    printf("Integer: %d\n", integer);
    printf("Float: %f\n", floatValue);
    printf("Character: %c\n", character);

    return 0;
}

/* 
Output 
*
Enter an integer: 10
Enter a float value: 3.14
Enter a character: A

You entered:
Integer: 10
Float: 3.140000
Character: A