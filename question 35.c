/*
Question 35: Write A Program To Multiply Elements Of Two Square Matrices And Store The Result In The Third Matrix.
*/

#include <stdio.h>
int main() {
    int n;
    printf("Enter size of square matrices: ");
    scanf("%d", &n);
    int a[n][n], b[n][n], c[n][n];
    printf("Enter elements of first matrix:\n");
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) scanf("%d", &a[i][j]);
    printf("Enter elements of second matrix:\n");
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) scanf("%d", &b[i][j]);
    printf("Resultant Matrix:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            c[i][j] = 0;
            for(int k=0; k<n; k++) c[i][j] += a[i][k] * b[k][j];
            printf("%d ", c[i][j]);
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
Enter size of square matrices: 2
Enter elements of first matrix:
1 2
3 4
Enter elements of second matrix:
2 0
1 2
Resultant Matrix:
4 4 
10 8 
*/
