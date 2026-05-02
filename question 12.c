/*
Question 12: Write A Program To Accept The Marks Of Five Subjects And Find Grades Of The Students. Use Else If Ladder.
Generate Appropriate Message If The marks are greater than 100 or smaller than 0.
*/

#include <stdio.h>
int main() {
    float marks, sum = 0, percentage;
    for(int i=0; i<5; i++) {
        printf("Enter marks of subject %d: ", i+1);
        scanf("%f", &marks);
        if(marks < 0 || marks > 100) {
            printf("Error: Marks must be between 0 and 100.\n");
            return 1;
        }
        sum += marks;
    }
    percentage = sum / 5.0;
    if(percentage >= 90) printf("Grade A\n");
    else if(percentage >= 80) printf("Grade B\n");
    else if(percentage >= 70) printf("Grade C\n");
    else if(percentage >= 60) printf("Grade D\n");
    else printf("Grade F\n");
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter marks of subject 1: 85
Enter marks of subject 2: 90
Enter marks of subject 3: 88
Enter marks of subject 4: 82
Enter marks of subject 5: 89
Grade B
*/
