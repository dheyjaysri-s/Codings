#include <stdio.h>
#include <string.h>

void multiply(char a[], char b[]) {
    int n = strlen(a), m = strlen(b);
    int res[n+m];
    for(int i=0;i<n+m;i++) res[i]=0;

    for(int i=n-1;i>=0;i--) {
        for(int j=m-1;j>=0;j--) {
            int mul = (a[i]-'0')*(b[j]-'0');
            int sum = mul + res[i+j+1];
            res[i+j+1] = sum % 10;
            res[i+j] += sum / 10;
        }
    }

    int i = 0;
    while(i < n+m && res[i] == 0) i++;
    for(; i < n+m; i++) printf("%d", res[i]);
}

int main() {
    multiply("123","456");
    return 0;
}
