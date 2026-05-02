/*
Question 25: Write A Program To Print The Following Pattern
54321
4321
321
21
*/

#include <stdio.h>
int main() {
    for(int i = 5; i >= 1; i--) {
        for(int j = i; j >= 1; j--) {
            printf("%d", j);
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
54321
4321
321
21
1
*/
