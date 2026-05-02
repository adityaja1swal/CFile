/*
Question 14: Write A Program To Accept A Single Input Character And Check If It Is A Uppercase, Lowercase, Digit Or A Special Symbol.
*/

#include <stdio.h>
int main() {
    char ch;
    printf("Enter a character: ");
    scanf("%c", &ch);
    if(ch >= 'A' && ch <= 'Z') printf("Uppercase Alphabet\n");
    else if(ch >= 'a' && ch <= 'z') printf("Lowercase Alphabet\n");
    else if(ch >= '0' && ch <= '9') printf("Digit\n");
    else printf("Special Symbol\n");
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a character: @
Special Symbol
*/
