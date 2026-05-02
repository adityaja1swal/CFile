/*
Question 39: Write A Program To Find Factorial Of Number Using Functions.
*/

#include <stdio.h>
long long factorial(int n) {
    long long fact = 1;
    for(int i = 1; i <= n; i++) fact *= i;
    return fact;
}
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("Factorial of %d is %lld\n", num, factorial(num));
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a number: 5
Factorial of 5 is 120
*/
