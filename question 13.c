/*
Question 13: Write A Program To Find The Larger Of Two Numbers Using Nested Ternary Operator.
*/

#include <stdio.h>
int main() {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    (a == b) ? printf("Both are equal.\n") : ((a > b) ? printf("Larger is %d\n", a) : printf("Larger is %d\n", b));
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter two numbers: 45 60
Larger is 60
*/
