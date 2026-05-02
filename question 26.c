/*
Question 26: Write A Program To Print The Following Pattern Using Nested For Loop.
987654321
 1111111
  98765
   33333...
*/

#include <stdio.h>
int main() {
    int rows = 5;
    for(int i = 1; i <= rows; i++) {
        for(int space = 1; space < i; space++) printf(" ");
        int cols = 2 * (rows - i) + 1;
        for(int j = cols; j >= 1; j--) {
            if(i % 2 == 0) printf("%d", i-1);
            else {
                if (i == 1) printf("%d", j);
                else if (i == 3) printf("%d", j+2);
                else printf("%d", j+4);
            }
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
987654321
 1111111
  76543
   333
    5
*/
