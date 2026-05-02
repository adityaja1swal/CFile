/*
Question 37: Write A Program To Display Upper Triangular Section Of A Square Matrix.
*/

#include <stdio.h>
int main() {
    int n;
    printf("Enter number of rows and columns (square matrix): ");
    scanf("%d", &n);
    int a[n][n];
    printf("Enter elements of matrix:\n");
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) scanf("%d", &a[i][j]);
    printf("Matrix:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) printf("%d ", a[i][j]);
        printf("\n");
    }
    printf("Upper Triangular Section:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            if(j >= i) printf("%d ", a[i][j]);
            else printf("  ");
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
Enter number of rows and columns (square matrix): 3
Enter elements of matrix:
1 2 3
4 5 6
7 8 9
Matrix:
1 2 3 
4 5 6 
7 8 9 
Upper Triangular Section:
1 2 3 
  5 6 
    9 
*/
