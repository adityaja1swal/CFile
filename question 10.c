/*
Question 10: Write A Program To Find It The Number Is Positive, Negative Or Zero.
*/

#include <stdio.h>
int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    if(num > 0)
        printf("Positive number.\n");
    else if(num < 0)
        printf("Negative number.\n");
    else
        printf("Zero.\n");
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a number: -5
Negative number.
*/
