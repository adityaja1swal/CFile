/*
Question 5: Write A Menu Driven Program To Convert Fahrenheit Temperature To Centigrade Or Centigrade To Fahrenheit Temperature.
*/

#include <stdio.h>
int main() {
    int choice;
    float temp, conv;
    printf("1. Fahrenheit to Centigrade\n2. Centigrade to Fahrenheit\nEnter choice: ");
    scanf("%d", &choice);
    if(choice == 1) {
        printf("Enter Fahrenheit: ");
        scanf("%f", &temp);
        conv = (temp - 32) * 5.0 / 9.0;
        printf("Centigrade: %.2f\n", conv);
    } else if(choice == 2) {
        printf("Enter Centigrade: ");
        scanf("%f", &temp);
        conv = (temp * 9.0 / 5.0) + 32;
        printf("Fahrenheit: %.2f\n", conv);
    } else {
        printf("Invalid choice.\n");
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
1. Fahrenheit to Centigrade
2. Centigrade to Fahrenheit
Enter choice: 1
Enter Fahrenheit: 98.6
Centigrade: 37.00
*/
