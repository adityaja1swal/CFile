/*
Question 50: Write A Program To Copy A Structure Object Into Another Object Using Structures And Functions.
*/

#include <stdio.h>
#include <string.h>
struct Employee {
    int id;
    char name[50];
};
void copyStruct(struct Employee *dest, struct Employee *src) {
    dest->id = src->id;
    strcpy(dest->name, src->name);
}
int main() {
    struct Employee e1 = {101, "John Doe"};
    struct Employee e2;
    copyStruct(&e2, &e1);
    printf("Copied Employee Details: ID = %d, Name = %s\n", e2.id, e2.name);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Copied Employee Details: ID = 101, Name = John Doe
*/
