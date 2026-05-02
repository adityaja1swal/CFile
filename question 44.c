/*
Question 44: Write A Program To Swap Two Numbers Using Pointers And Functions.
*/

#include <stdio.h>
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);
    printf("Before swapping: %d %d\n", x, y);
    swap(&x, &y);
    printf("After swapping: %d %d\n", x, y);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter two numbers: 10 20
Before swapping: 10 20
After swapping: 20 10
*/
