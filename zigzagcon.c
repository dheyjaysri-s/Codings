#include <stdio.h>
#include <string.h>

void zigzag(char s[], int rows) {
    if(rows == 1) {
        printf("%s", s);
        return;
    }

    int len = strlen(s);
    char mat[rows][100];
    int dir = 1, r = 0, c = 0;

    for(int i = 0; i < rows; i++)
        for(int j = 0; j < 100; j++)
            mat[i][j] = ' ';

    for(int i = 0; i < len; i++) {
        mat[r][c] = s[i];
        if(r == 0) dir = 1;
        else if(r == rows - 1) dir = -1;
        r += dir;
        if(dir == -1) c++;
    }

    for(int i = 0; i < rows; i++)
        for(int j = 0; j < c + 1; j++)
            if(mat[i][j] != ' ')
                printf("%c", mat[i][j]);
}

int main() {
    zigzag("PAYPALISHIRING", 3);
    return 0;
}
