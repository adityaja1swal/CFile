/*
Question 20: Write A Program To Find All Prime Numbers Between 1 To N.
Generate Appropriate Error If Value Of N Entered Is Zero Or Negative And Repeatedly Ask User For Correct Value.
*/

#include <stdio.h>
int main() {
    int n, isPrime;
    do {
        printf("Enter N (positive): ");
        scanf("%d", &n);
        if(n <= 0) printf("Error: N must be positive.\n");
    } while(n <= 0);
    printf("Prime numbers between 1 and %d: ", n);
    for(int i = 2; i <= n; i++) {
        isPrime = 1;
        for(int j = 2; j <= i/2; j++) {
            if(i % j == 0) { isPrime = 0; break; }
        }
        if(isPrime) printf("%d ", i);
    }
    printf("\n");
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter N (positive): 10
Prime numbers between 1 and 10: 2 3 5 7 
*/
