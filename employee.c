#include <stdio.h>

struct emp {
    int id;
    float sal;
};

int main() {
    struct emp e[10];
    float total = 0;
    int max = 0;

    printf("Enter ID and Salary for 10 employees:\n");

    for (int i = 0; i < 10; i++) {
        scanf("%d %f", &e[i].id, &e[i].sal);
        total += e[i].sal;

        if (e[i].sal > e[max].sal)
            max = i;
    }

    printf("Total Salary = %.2f\n", total);
    printf("Highest Salary = %.2f (Employee ID: %d)\n",
           e[max].sal, e[max].id);

    return 0;
}
