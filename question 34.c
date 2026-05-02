/*
Question 34: Write A Program To Subtract Elements Of Two Square Matrices And Store The Result In The Third Matrix.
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
            c[i][j] = a[i][j] - b[i][j];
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
5 5
5 5
Enter elements of second matrix:
1 2
3 4
Resultant Matrix:
4 3 
2 1 
*/
