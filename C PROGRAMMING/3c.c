//P3c. Increment/Decrement Operator


#include <stdio.h>

int main() {
    int x = 10;
    printf("Initial value of x: %d\n", x);

    printf("Post-increment: %d\n", x++);
    printf("Value of x after post-increment: %d\n", x);

    printf("Pre-increment: %d\n", ++x);
    printf("Value of x after pre-increment: %d\n", x);

    printf("Post-decrement: %d\n", x--);
    printf("Value of x after post-decrement: %d\n", x);

    printf("Pre-decrement: %d\n", --x);
    printf("Value of x after pre-decrement: %d\n", x);

    return 0;
}



/*
Output
*
Initial value of x: 10
Post-increment: 10
Value of x after post-increment: 11
Pre-increment: 12
Value of x after pre-increment: 12
Post-decrement: 12
Value of x after post-decrement: 11
Pre-decrement: 10
Value of x after pre-decrement: 10