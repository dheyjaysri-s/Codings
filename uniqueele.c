#include <stdio.h>

int findUnique(int arr[], int n) {
    int result = 0;
    for (int i = 0; i < n; i++) {
        result ^= arr[i];
    }
    return result;
}

int main() {
    int n;
    printf("Enter the size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the ele: ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    printf("Unique Element: %d", findUnique(arr, n));

    return 0;
}
