#include <stdio.h>
#include <string.h>

void backtrack(char *s, int idx, int dots, char *path) {
    if (dots == 4 && s[idx] == '\0') {
        path[strlen(path) - 1] = '\0';
        printf("%s\n", path);
        return;
    }

    if (dots == 4 || s[idx] == '\0')
        return;

    int num = 0;
    for (int i = idx; i < idx + 3 && s[i]; i++) {
        num = num * 10 + (s[i] - '0');

        if (num > 255)
            break;

        if (i > idx && s[idx] == '0')
            break;

        char temp[4];
        sprintf(temp, "%d.", num);

        strcat(path, temp);
        backtrack(s, i + 1, dots + 1, path);
        path[strlen(path) - strlen(temp)] = '\0'; 
    }
}

int main() {
    char s[20];
    printf("Enter the add: ");
    scanf("%s", s);

    char path[50] = "";
    backtrack(s, 0, 0, path);

    return 0;
}
