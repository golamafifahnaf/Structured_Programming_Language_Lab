#include <stdio.h>
#include <string.h>

int main() {
    char str[100], rev[100];

    printf("Enter a string: ");
    gets(str);

    strcpy(rev, str);
    strrev(rev);

    if(strcmp(str, rev) == 0) printf("The string is Palindrome\n");
    else printf("The string is not Palindrome\n");

    return 0;
}
