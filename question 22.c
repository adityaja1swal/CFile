/*
Question 22: Write A Program To Find Sum Of Digits Of A Number Using Do-While.
The Number Entered Must Be Three Digit Number Or More, If It Is Not Then Display Error Message And Repeatedly Ask User For Correct Value.
*/

#include <stdio.h>
int main() {
    int n, sum = 0, temp;
    do {
        printf("Enter a number (>= 100): ");
        scanf("%d", &n);
        if(n < 100 && n > -100) printf("Error: Must be three digits or more.\n");
    } while(n < 100 && n > -100);
    temp = (n > 0) ? n : -n;
    do {
        sum += temp % 10;
        temp /= 10;
    } while(temp > 0);
    printf("Sum of digits: %d\n", sum);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a number (>= 100): 456
Sum of digits: 15
*/
