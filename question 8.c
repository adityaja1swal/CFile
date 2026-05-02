/*
Question 8: Write A Program To Accept A Number From User And Check If It Is Even Or Odd.
Generate Appropriate Error If The Number Entered Is Zero Or Negative.*/
#include <stdio.h>
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num <= 0) {
        printf("Error: Number must be greater than zero.\n");
        return 1;
    }
    if(num % 2 == 0)
        printf("Even number.\n");
    else
        printf("Odd number.\n");
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a number: 7
Odd number.
*/
