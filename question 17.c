/*
Question 17: Write A Program To Convert A Decimal Number To A Binary Number To Octal Number.
*/

#include <stdio.h>
int main() {
    int num, temp, bin[32], i = 0;
    printf("Enter a decimal number: ");
    scanf("%d", &num);
    temp = num;
    while(temp > 0) {
        bin[i++] = temp % 2;
        temp /= 2;
    }
    printf("Binary: ");
    for(int j = i - 1; j >= 0; j--) {
        printf("%d", bin[j]);
    }
    printf("\nOctal: %o\n", num);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a decimal number: 10
Binary: 1010
Octal: 12
*/
