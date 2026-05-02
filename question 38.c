/*
Question 38: Write A Program To Calculate Cube Of Numbers 1 To 10 Using Functions.
*/

#include <stdio.h>
int cube(int n) {
    return n * n * n;
}
int main() {
    for(int i = 1; i <= 10; i++) {
        printf("Cube of %d is %d\n", i, cube(i));
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Cube of 1 is 1
Cube of 2 is 8
Cube of 3 is 27
...
Cube of 10 is 1000
*/
