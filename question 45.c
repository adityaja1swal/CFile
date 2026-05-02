/*
Question 45: Write A Program To Add Two Matrices Using Pointers.
*/

#include <stdio.h>
int main() {
    int n;
    printf("Enter size of matrices: ");
    scanf("%d", &n);
    int a[n][n], b[n][n], c[n][n];
    printf("Enter elements of first matrix:\n");
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) scanf("%d", (*(a+i)+j));
    printf("Enter elements of second matrix:\n");
    for(int i=0; i<n; i++) for(int j=0; j<n; j++) scanf("%d", (*(b+i)+j));
    printf("Resultant Matrix:\n");
    for(int i=0; i<n; i++) {
        for(int j=0; j<n; j++) {
            *(*(c+i)+j) = *(*(a+i)+j) + *(*(b+i)+j);
            printf("%d ", *(*(c+i)+j));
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
Enter size of matrices: 2
Enter elements of first matrix:
1 1
1 1
Enter elements of second matrix:
2 2
2 2
Resultant Matrix:
3 3 
3 3 
*/
