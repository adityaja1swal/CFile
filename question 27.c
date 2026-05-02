/*
Question 27: Write A Program To Print The Following Pattern
ABCDEFEDCBA
ABCDE EDCBA...
*/

#include <stdio.h>
int main() {
    int n = 6;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i; j++) printf("%c", 'A' + j);
        for (int j = 0; j < 2 * i - 1; j++) printf(" ");
        for (int j = n - i - 1; j >= 0; j--) {
            if (j != n - 1) printf("%c", 'A' + j);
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
ABCDEFEDCBA
ABCDE EDCBA
ABCD   DCBA
ABC     CBA
AB       BA
A         A
*/
