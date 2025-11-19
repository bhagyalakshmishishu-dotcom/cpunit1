// 5. perform all arithmetic operations
#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    printf("Sum: %d\n", a + b);
    printf("Difference: %d\n", a - b);
    printf("Product: %d\n", a * b);
    printf("division: %d\n", a / b);
    printf("modulus: %d\n", a % b);
    return 0;
}
sample output
Enter two numbers: 2 3
Sum: 5
Difference: -1
Product: 6
division: 0
modulus: 2