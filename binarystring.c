#include <stdio.h>

int longestAlt(char s[], int k) {
    int left = 0, maxLen = 0, flips = 0;

    for(int right = 1; s[right]; right++) {
        if(s[right] == s[right-1])
            flips++;

        while(flips > k) {
            if(s[left] == s[left+1])
                flips--;
            left++;
        }
        maxLen = (right - left + 1 > maxLen) ? right - left + 1 : maxLen;
    }
    return maxLen;
}

int main() {
    char s[] = "110101";
    int k = 1;
    printf("%d\n", longestAlt(s, k));
    return 0;
}
