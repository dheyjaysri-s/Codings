#include <stdio.h>

struct student {
    int roll;
    char name[20];
    int marks;
};

int main() {
    struct student s[5];
    int top = 0;

    for (int i = 0; i < 5; i++)
        scanf("%d %s %d", &s[i].roll, s[i].name, &s[i].marks);

    for (int i = 1; i < 5; i++)
        if (s[i].marks > s[top].marks)
            top = i;

    printf("Topper: %s %d\n", s[top].name, s[top].marks);
}
