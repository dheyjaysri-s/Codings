#include <stdio.h>
#include <string.h>

int main() {
    char str[100];
    int count[256] = {0};

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    str[strcspn(str, "\n")] = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        count[(unsigned char)str[i]]++;
    }

    printf("\nDuplicate characters and their counts:\n");
    for (int i = 0; i < 256; i++) {
        if (count[i] > 0) {
            printf("%c = %d\n", i, count[i]);
        }
    }
    

    return 0;
}