/*
Question 15: Write A Program To Change The Case Of A Character Without Using The Standard Functions.
Generate Appropriate Message If The Character Entered Is Not An Alphabet.
*/

#include <stdio.h>
int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if(ch >= 'A' && ch <= 'Z') {
        printf("Converted: %c\n", ch + 32);
    } else if(ch >= 'a' && ch <= 'z') {
        printf("Converted: %c\n", ch - 32);
    } else {
        printf("Error: Not an alphabet.\n");
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a character: a
Converted: A
*/
