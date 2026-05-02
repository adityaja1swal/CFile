/*
Question 23: Write A Program To Find Sum And Average Of 10 Different Numbers Using While Loop.
*/

#include <stdio.h>
int main() {
    int i = 1;
    float num, sum = 0, avg;
    while(i <= 10) {
        printf("Enter number %d: ", i);
        scanf("%f", &num);
        sum += num;
        i++;
    }
    avg = sum / 10.0;
    printf("Sum: %.2f\nAverage: %.2f\n", sum, avg);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter number 1: 1
Enter number 2: 2
Enter number 3: 3
Enter number 4: 4
Enter number 5: 5
Enter number 6: 6
Enter number 7: 7
Enter number 8: 8
Enter number 9: 9
Enter number 10: 10
Sum: 55.00
Average: 5.50
*/
