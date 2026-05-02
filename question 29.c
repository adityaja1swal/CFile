/*
Question 29: Write A Program To Perform A Calculator Using Switch Case.
*/

#include <stdio.h>
int main() {
    float a, b;
    char op;
    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);
    printf("Enter operator (+, -, *, /, %%): ");
    scanf(" %c", &op);
    switch(op) {
        case '+': printf("Result: %.2f\n", a + b); break;
        case '-': printf("Result: %.2f\n", a - b); break;
        case '*': printf("Result: %.2f\n", a * b); break;
        case '/': 
            if(b != 0) printf("Result: %.2f\n", a / b);
            else printf("Error: Division by zero.\n");
            break;
        case '%':
            if((int)b != 0) printf("Result: %d\n", (int)a % (int)b);
            else printf("Error: Division by zero.\n");
            break;
        default: printf("Error: Invalid operator.\n");
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter two numbers: 10 5
Enter operator (+, -, *, /, %): /
Result: 2.00
*/
