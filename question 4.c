/*
Question 4: Write A Program To Accept The Marks Of Five Subjects And Find The Total And Percentage.
If Value Of Any Of Five Subjects Is Negative Or Zero Or > 100 An Appropriate Error Is To Be Displayed On The Screen And Program Should Terminate.*/
#include <stdio.h>
int main() {
    float marks[5], total = 0, percentage;
    for(int i=0; i<5; i++) {
        printf("Enter marks for subject %d: ", i+1);
        scanf("%f", &marks[i]);
        if(marks[i] <= 0 || marks[i] > 100) {
            printf("Error: Marks must be between 1 and 100.\n");
            return 1;
        }
        total += marks[i];
    }
    percentage = total / 5.0;
    printf("Total Marks: %.2f\nPercentage: %.2f%%\n", total, percentage);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter marks for subject 1: 85
Enter marks for subject 2: 90
Enter marks for subject 3: 88
Enter marks for subject 4: 92
Enter marks for subject 5: 95
Total Marks: 450.00
Percentage: 90.00%
*/
