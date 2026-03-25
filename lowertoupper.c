#include <stdio.h>

int main() {
    char str[100];
    int i;
    printf("Enter string: ");
    fgets(str, 100, stdin);

    for (i = 0; str[i]; i++) {
        if (str[i] >= 'A' && str[i] <= 'Z')
            str[i] += 32;
    }

    printf("%s", str);
    return 0;
}
