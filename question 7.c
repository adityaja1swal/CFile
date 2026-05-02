/*
Question 7: Write A Program To Accept A Three Digit Number And The Reverse Number Without Using Loop.
*/

#include <stdio.h>
int main() {
    int num, rev = 0;
    printf("Enter a three digit number: ");
    scanf("%d", &num);
    rev += (num % 10) * 100;
    num /= 10;
    rev += (num % 10) * 10;
    num /= 10;
    rev += (num % 10);
    printf("Reversed number: %d\n", rev);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a three digit number: 456
Reversed number: 654
*/
