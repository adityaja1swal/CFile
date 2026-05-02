/*
Question 48: Write A Program To Design The Following Functions: GTBIT_Strlen, GTBIT_Strcpy, GTBIT_Strcat
*/

#include <stdio.h>
int GTBIT_Strlen(char *s) {
    int len = 0;
    while(s[len] != '\0') len++;
    return len;
}
void GTBIT_Strcpy(char *dest, char *src) {
    int i = 0;
    while(src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
void GTBIT_Strcat(char *dest, char *src) {
    int i = GTBIT_Strlen(dest);
    int j = 0;
    while(src[j] != '\0') {
        dest[i++] = src[j++];
    }
    dest[i] = '\0';
}
int main() {
    char s1[100] = "Hello", s2[] = "World", s3[100];
    printf("Length of %s: %d\n", s1, GTBIT_Strlen(s1));
    GTBIT_Strcpy(s3, s1);
    printf("Copied String: %s\n", s3);
    GTBIT_Strcat(s1, s2);
    printf("Concatenated String: %s\n", s1);
    printf("Name : Aditya Jaiswal\n");
    printf("Enrollment number : 118\n");
    return 0;
}
/*
Output:
Name: aditya jaiswal
Enrollment Number: 118
Length of Hello: 5
Copied String: Hello
Concatenated String: HelloWorld
*/
