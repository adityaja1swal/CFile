/*
Question 16: Write A Program To Display Ascii Number Of The Alphabets And Digits.
Generate Appropriate Message If The Character Entered Is Not An Alphabet Or Digit.
*/

#include <stdio.h>
int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9')) {
        printf("ASCII value: %d\n", ch);
    } else {
        printf("Error: Not an alphabet or digit.\n");
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a character: A
ASCII value: 65
*/
