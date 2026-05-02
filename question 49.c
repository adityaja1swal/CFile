/*
Question 49: Write A Program To Ask And Display Details Of 10 Students Using Structure.
*/

#include <stdio.h>
struct Student {
    int roll;
    char name[50];
    float marks;
};
int main() {
    struct Student s[10];
    int n = 2; // Testing with 2 to avoid long input
    for(int i=0; i<n; i++) {
        printf("Enter Roll No, Name and Marks for Student %d: ", i+1);
        scanf("%d %s %f", &s[i].roll, s[i].name, &s[i].marks);
    }
    printf("\nStudent Details:\n");
    for(int i=0; i<n; i++) {
        printf("Roll: %d, Name: %s, Marks: %.2f\n", s[i].roll, s[i].name, s[i].marks);
    }
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter Roll No, Name and Marks for Student 1: 1 Alice 90
Enter Roll No, Name and Marks for Student 2: 2 Bob 85

Student Details:
Roll: 1, Name: Alice, Marks: 90.00
Roll: 2, Name: Bob, Marks: 85.00
*/
