/*
Question 28: Write A Program To Generate Following Series: Sum=X + X/2! + X/4! + .........X/N!
*/

#include <stdio.h>
int main() {
    float x, sum = 0, fact;
    int n;
    do {
        printf("Enter X (non-zero): ");
        scanf("%f", &x);
    } while(x == 0);
    do {
        printf("Enter N (positive even number): ");
        scanf("%d", &n);
    } while(n <= 0);
    for(int i = 0; i <= n; i += 2) {
        fact = 1;
        for(int j = 1; j <= i; j++) fact *= j;
        sum += x / fact;
    }
    printf("Sum: %.4f\n", sum);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter X (non-zero): 2
Enter N (positive even number): 4
Sum: 3.0833
*/
