/*
Question 3: Write A Program To Calculate The Area And Perimeter Of A Rectangle.
Ask For The Values Of Length And Breadth From User.
If Value Of Length And Breadth Is Negative Or Zero An Appropriate Error Is To Be Displayed On The Screen And Program Should Terminate.*/
#include <stdio.h>
int main() {
    float length, breadth, area, perimeter;
    printf("Enter length and breadth: ");
    scanf("%f %f", &length, &breadth);
    if(length <= 0 || breadth <= 0) {
        printf("Error: Length and breadth must be positive.\n");
        return 1;
    }
    area = length * breadth;
    perimeter = 2 * (length + breadth);
    printf("Area: %.2f\nPerimeter: %.2f\n", area, perimeter);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter length and breadth: 5 4
Area: 20.00
Perimeter: 18.00
*/
