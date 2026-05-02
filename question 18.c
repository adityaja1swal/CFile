/*
Question 18: Write A Program To Find The Factorial Of A Given Number.
Generate Appropriate Error If The Number Entered Is Zero Or Negative And Repeatedly Ask User For Correct Value.
*/

#include <stdio.h>
int main() {
    int n;
    long long fact = 1;
    do {
        printf("Enter a positive number: ");
        scanf("%d", &n);
        if(n <= 0) printf("Error: Number must be positive.\n");
    } while(n <= 0);
    for(int i = 1; i <= n; i++) fact *= i;
    printf("Factorial of %d is %lld\n", n, fact);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a positive number: -5
Error: Number must be positive.
Enter a positive number: 5
Factorial of 5 is 120
*/
