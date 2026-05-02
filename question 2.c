/*
Question 2: Write A Program To Calculate The Simple Interest
Ask For The Values Of Principle, Rate And Time From User.
If Value Of Principle, Rate Or Time Is Negative Or Zero An Appropriate Error Is To Be Displayed On The Screen And Program Should Terminate.*/
#include <stdio.h>
int main() {
    float p, r, t, si;
    printf("Enter Principle, Rate and Time: ");
    scanf("%f %f %f", &p, &r, &t);
    if(p <= 0 || r <= 0 || t <= 0) {
        printf("Error: Principle, Rate and Time must be positive values.\n");
        return 1;
    }
    si = (p * r * t) / 100.0;
    printf("Simple Interest: %.2f\n", si);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter Principle, Rate and Time: 1000 5 2
Simple Interest: 100.00
*/
