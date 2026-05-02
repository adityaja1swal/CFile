/*
Question 6: Write A Program To Accept A Three Digit Number And Find The Sum Of Digits Of The Number Without Using Loop.
*/

#include <stdio.h>
int main() {
    int num, sum = 0;
    printf("Enter a three digit number: ");
    scanf("%d", &num);
    sum += num % 10;
    num /= 10;
    sum += num % 10;
    num /= 10;
    sum += num % 10;
    num /= 10;
    if (num == 0){
        printf("Sum of digits: %d\n", sum);
    } else {
        printf("Invalid input");
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a three digit number: 123
Sum of digits: 6
*/
