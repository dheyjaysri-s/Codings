#include <stdio.h>

int maxArea(int h[], int n) {
    int l = 0, r = n - 1, max = 0;

    while(l < r) {
        int area = (r - l) * (h[l] < h[r] ? h[l] : h[r]);
        if(area > max) max = area;
        if(h[l] < h[r]) l++;
        else r--;
    }
    return max;
}

int main() {
    int h[] = {1,8,6,2,5,4,8,3,7};
    printf("%d", maxArea(h, 9));
    return 0;
}
