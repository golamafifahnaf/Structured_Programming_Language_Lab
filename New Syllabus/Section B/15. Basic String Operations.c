#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];

    printf("Enter string1: ");
    gets(str1);
    printf("Enter string2: ");
    gets(str2);

    printf("Length of string1 = %d\n", (int)strlen(str1));
    printf("Concatenation = %s\n", strcat(str1, str2));
    printf("Comparison result = %d\n", strcmp(str1, str2));
    strcpy(str1, str2);
    printf("Copy string2 into string1 = %s\n", str1);

    return 0;
}

