/*
Question 24: Write A Program To Print The Following Pattern
A B
A B C
A B C D
A B C D E
*/

#include <stdio.h>
int main() {
    for(int i = 2; i <= 5; i++) {
        for(int j = 1; j <= i; j++) {
            printf("%c ", 'A' + j - 1);
        }
        printf("\n");
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
A B 
A B C 
A B C D 
A B C D E 
*/
