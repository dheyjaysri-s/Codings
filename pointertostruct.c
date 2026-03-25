#include <stdio.h>

struct student {
    int marks;
};

void update(struct student *s) {
    s->marks += 10;
}

int main() {
    struct student s = {80};
    update(&s);
    printf("%d\n", s.marks);
}
