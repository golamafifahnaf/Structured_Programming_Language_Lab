#include <stdio.h>

struct Student {
    char name[50];
    int marks;
};

int main() {
    int n, i, j;

    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n], temp;

    for(i=0;i<n;i++) {
        printf("Enter name and marks: ");
        scanf("%s %d", s[i].name, &s[i].marks);
    }

    for(i=0;i<n-1;i++) {
        for(j=i+1;j<n;j++) {
            if(s[j].marks > s[i].marks) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("Students by merit:\n");
    for(i=0;i<n;i++) printf("%s %d\n", s[i].name, s[i].marks);

    return 0;
}
