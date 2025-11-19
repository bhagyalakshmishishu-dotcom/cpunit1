//7.even or odd
#include <stdio.h>
int main() {
    int a;
    printf("Enter a: ");
    scanf("%d",&a);
    if(a % 2 == 0) 
    {
        printf("%d is even\n",a);
    } else
    {
        printf("%d is odd\n",a);
    }
    return 0;

}

sample output 
Enter a: 10
10 is even