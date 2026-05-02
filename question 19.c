/*
Question 19: Write A Program To Find The Power Of A Number.
Generate Appropriate Error If The Exponentiation Number Entered Is Zero Or Negative And Repeatedly Ask User For Correct Value.
*/

#include <stdio.h>
int main() {
    int base, exp;
    long long res = 1;
    printf("Enter base: ");
    scanf("%d", &base);
    do {
        printf("Enter positive exponent: ");
        scanf("%d", &exp);
        if(exp <= 0) printf("Error: Exponent must be positive.\n");
    } while(exp <= 0);
    for(int i = 0; i < exp; i++) res *= base;
    printf("Result: %lld\n", res);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter base: 2
Enter positive exponent: 3
Result: 8
*/
