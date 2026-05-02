/*
Question 46: Write A Program To Check Whether A String Is Palindrome Or Not.
*/

#include <stdio.h>
#include <string.h>
int main() {
    char str[100];
    int i, len, flag = 0;
    printf("Enter a string: ");
    scanf("%s", str);
    len = strlen(str);
    for(i=0; i < len/2; i++) {
        if(str[i] != str[len-i-1]) {
            flag = 1;
            break;
        }
    }
    if(flag) printf("%s is not a palindrome\n", str);
    else printf("%s is a palindrome\n", str);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a string: madam
madam is a palindrome
*/
