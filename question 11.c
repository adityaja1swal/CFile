/*
Question 11: Write A Program To Find The Largest Of Three Numbers Using Nested If.
Generate Appropriate Message If The Numbers Are Equal.
*/

#include <stdio.h>
int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if(a == b && b == c) {
        printf("All three numbers are equal.\n");
    } else {
        if(a >= b) {
            if(a >= c) printf("Largest is %d\n", a);
            else printf("Largest is %d\n", c);
        } else {
            if(b >= c) printf("Largest is %d\n", b);
            else printf("Largest is %d\n", c);
        }
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter three numbers: 10 20 15
Largest is 20
*/
