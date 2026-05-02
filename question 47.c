/*
Question 47: Write A Program To Count The Number Of Vowels In A String.
*/

#include <stdio.h>
int main() {
    char str[100];
    int count = 0, i = 0;
    printf("Enter a string: ");
    scanf("%[^\n]s", str);
    while(str[i] != '\0') {
        if(str[i]=='a' || str[i]=='e' || str[i]=='i' || str[i]=='o' || str[i]=='u' ||
           str[i]=='A' || str[i]=='E' || str[i]=='I' || str[i]=='O' || str[i]=='U') {
            count++;
        }
        i++;
    }
    printf("Number of vowels: %d\n", count);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a string: hello world
Number of vowels: 3
*/
