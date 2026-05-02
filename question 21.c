/*
Question 21: Write A Program To Print The Fibonacci Series Till The Term Number Entered From User.
Generate Appropriate Error If Value Of Term Number Entered Is Zero Or Negative And Repeatedly Ask User For Correct Value.
*/

#include <stdio.h>
int main() {
    int n, t1 = 0, t2 = 1, nextTerm;
    do {
        printf("Enter number of terms: ");
        scanf("%d", &n);
        if(n <= 0) printf("Error: Must be positive.\n");
    } while(n <= 0);
    printf("Fibonacci Series: ");
    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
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
Enter number of terms: 5
Fibonacci Series: 0 1 1 2 3 
*/
