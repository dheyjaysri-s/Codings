#include <stdio.h>
#include <stdlib.h>

struct item {
    int id;
};

int main() {
    int n;
    scanf("%d", &n);

    struct item *arr = malloc(n * sizeof(struct item));
    for (int i = 0; i < n; i++)
        arr[i].id = i + 1;

    n--; // delete last item
    arr = realloc(arr, n * sizeof(struct item));

    for (int i = 0; i < n; i++)
        printf("%d ", arr[i].id);

    free(arr);
}
