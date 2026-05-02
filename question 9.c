/*
Question 9: Write A Program To Check If The Given Year Is A Leap Year.
Generate Appropriate Error If The Year Value Entered Is Zero Or Negative.*/
#include <stdio.h>
int main() {
    int year;
    printf("Enter a year: ");
    scanf("%d", &year);
    if(year <= 0) {
        printf("Error: Year must be positive.\n");
        return 1;
    }
    if((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
        printf("%d is a Leap Year.\n", year);
    else
        printf("%d is not a Leap Year.\n", year);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter a year: 2024
2024 is a Leap Year.
*/
