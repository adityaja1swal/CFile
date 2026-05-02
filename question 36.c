/*
Question 36: Write A Program To Display And Find Sum Of Both The Diagonals Of A Square Matrix.
*/

#include <stdio.h>
int main() {
    int n, sum1 = 0, sum2 = 0;
    printf("Enter number of rows and columns (square matrix): ");
    scanf("%d", &n);
    int a[n][n];
    printf("Enter elements of matrix:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            scanf("%d", &a[i][j]);
            if(i == j) sum1 += a[i][j];
            if(i + j == n - 1) sum2 += a[i][j];
        }
    }
    printf("Matrix:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) printf("%d ", a[i][j]);
        printf("\n");
    }
    printf("Diagonals Sum: Main = %d, Secondary = %d\n", sum1, sum2);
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
Diagonals Sum: Main = 15, Secondary = 15
*/
