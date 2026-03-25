#include <stdio.h>

int max(int a, int b) {
    return (a > b) ? a : b;
}

int knapsack(int bw, int size[], int revenue[], int n) {
    int dp[bw+1];
    for(int i = 0; i <= bw; i++) dp[i] = 0;

    for(int i = 0; i < n; i++) {
        for(int j = bw; j >= size[i]; j--) {
            dp[j] = max(dp[j], revenue[i] + dp[j - size[i]]);
        }
    }
    return dp[bw];
}

int main() {
    int size[] = {2,3,4,5};
    int revenue[] = {3,4,5,6};
    int bw = 5;
    int n = 4;

    printf("Max Revenue: %d\n", knapsack(bw, size, revenue, n));
    return 0;
}
