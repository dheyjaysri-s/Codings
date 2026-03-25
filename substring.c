#include <stdio.h>

int findSub(char *str, char *sub) {
    for (int i = 0; str[i]; i++) {
        int j = 0;
        while (sub[j] && str[i + j] == sub[j])
            j++;
        if (sub[j] == '\0')
            return i;
    }
    return -1;
}

int main() {
    char str[] = "embedded systems";
    char sub[] = "system";

    printf("Index = %d\n", findSub(str, sub));
    return 0;
}
