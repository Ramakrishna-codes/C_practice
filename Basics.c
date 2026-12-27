#include <stdio.h>
int main() {
    printf("Hello Ramakrishna\n");

    
    int a = 10;
    int b = 3;
    float price = 99.5;
    char grade = 'A';

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("price = %f\n", price);
    printf("grade = %c\n", grade);

    
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    int n = 1234;
    if (n % 2 == 0) {
        printf("%d is Even\n", n);
    } else {
        printf("%d is Odd\n", n);
    }

    
    printf("For Loop:\n");
    for (int i = 1; i <= 5; i++) {
        printf("%d\n", i);
    }

    
    int num = 1234;
    int count = 0;
    while (num > 0) {
        count++;
        num = num / 10;
    }
    printf("Digits Count = %d\n", count);

    return 0;
}
