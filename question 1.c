/*
Question 1: Write A Program To Add Two Numbers.
Both The Numbers Should Be Asked From User.
Both The Numbers And Sum Should Be In Floating Point.*/
#include <stdio.h>
int main() {
    float a, b, sum;
    printf("Enter first number: ");
    scanf("%f", &a);
    printf("Enter second number: ");
    scanf("%f", &b);
    sum = a + b;
    printf("Sum: %.2f\n", sum);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter first number: 5.5
Enter second number: 4.5
Sum: 10.00
*/
