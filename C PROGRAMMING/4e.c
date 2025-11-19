//4e. arithmetic operations using switch 
#include <stdio.h>
void main() {
    char choice;
    int a, b, result;
    printf("Enter choice (+ * /): ");
    scanf("%c", &choice);
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    switch(choice) {
        case1: result = a + b;
        printf("Result: %d", result);
        break;
        case2: result = a - b;
        printf("Result: %d", result);
        break;
        case3: result = a * b;
        printf("Result: %d", result);
        break;
        case4: result = a / b;
        printf("Result: %d", a / b);
        default: printf("Invalid choice");
    }
}

sample ouput
Enter choice (+ * /): +
Enter two numbers: 5 6
result: 11