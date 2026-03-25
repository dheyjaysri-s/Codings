#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_WORDS 50

int main() {
    char para[] = "C is powerful and C is fast";
    char *words[MAX_WORDS];   
    int freq[MAX_WORDS] = {0};
    int count = 0;

    char *tok = strtok(para, " ");

    while (tok) {
        int found = 0;

        for (int i = 0; i < count; i++) {
            if (strcmp(words[i], tok) == 0) {
                freq[i]++;
                found = 1;
                break;
            }
        }

        if (!found) {
            words[count] = malloc(strlen(tok) + 1);
            strcpy(words[count], tok);
            freq[count] = 1;
            count++;
        }

        tok = strtok(NULL, " ");
    }
    for (int i = 0; i < count; i++) {
        printf("%s : %d\n", words[i], freq[i]);
        free(words[i]);  
    }

    return 0;
}