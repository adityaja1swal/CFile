/*
Question 30: Write A Program To Accept 10 Numbers In A Array And Find The Largest And Smallest Number.
*/

#include <stdio.h>
int main() {
    int arr[10], min, max;
    printf("Enter 10 numbers: ");
    for(int i=0; i<10; i++) scanf("%d", &arr[i]);
    min = max = arr[0];
    for(int i=1; i<10; i++) {
        if(arr[i] < min) min = arr[i];
        if(arr[i] > max) max = arr[i];
    }
    printf("Smallest: %d\nLargest: %d\n", min, max);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter 10 numbers: 4 2 9 1 5 6 3 8 7 0
Smallest: 0
Largest: 9
*/
