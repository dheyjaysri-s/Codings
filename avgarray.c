#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40};
    int n = 4, sum = 0;
    int *p = arr;

    for (int i = 0; i < n; i++)
        sum += *(p++);

    printf("Average = %.2f\n", (float)sum / n);
    return 0;
}
