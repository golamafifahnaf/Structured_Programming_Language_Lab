#include <stdio.h>

int main() {
    FILE *fp;
    char data[100];
    printf("Enter some text: ");
    gets(data);

    fp = fopen("INPUT.txt", "w");
    fputs(data, fp);
    fclose(fp);

    fp = fopen("INPUT.txt", "r");
    fgets(data, 100, fp);
    fclose(fp);

    printf("File content: %s\n", data);
    return 0;
}
