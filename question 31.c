/*
Question 31: Write A Program To Sort An Array In Ascending Order Using Bubble Sort.
*/

#include <stdio.h>
int main() {
    int arr[10], n = 10, temp;
    printf("Enter 10 numbers: ");
    for(int i = 0; i < n; i++) scanf("%d", &arr[i]);
    for(int i = 0; i < n - 1; i++) {
        for(int j = 0; j < n - i - 1; j++) {
            if(arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    printf("Sorted array: ");
    for(int i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter 10 numbers: 5 2 9 1 5 6 3 8 7 0
Sorted array: 0 1 2 3 5 5 6 7 8 9 
*/
