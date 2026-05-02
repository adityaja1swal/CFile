/*
Question 40: Write A Program To Calculate Area Of Circle Using Functions.
*/

#include <stdio.h>
float areaOfCircle(float radius) {
    return 3.14159 * radius * radius;
}
int main() {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area: %.2f\n", areaOfCircle(r));
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter radius: 3
Area: 28.27
*/
