/*
Question 32: Write A Program To Search An Element In An Array.
Ask For Size Of Array, Array And Item To Be Searched From User.
*/

#include <stdio.h>
int main() {
    int n, search, found = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements: ", n);
    for(int i = 0; i < n; i++) scanf("%d", &arr[i]);
    printf("Enter element to search: ");
    scanf("%d", &search);
    for(int i = 0; i < n; i++) {
        if(arr[i] == search) {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }
    if(!found) printf("Element not found.\n");
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Enter size of array: 5
Enter 5 elements: 1 3 5 7 9
Enter element to search: 5
Element found at position 3
*/
