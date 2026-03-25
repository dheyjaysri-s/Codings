#include<stdio.h>
int sort(int arr[],int n){
    int low=0,high = n-1,mid =0;
    int temp;
    while(mid<=high){
        if(arr[mid]==0){
            temp = arr[low];
            arr[low]=arr[mid];
            arr[mid]=temp;

            low++;
            mid++;
        }
        else if(arr[mid]==1){
            mid++;
        }
        else{
            temp = arr[mid];
            arr[mid]=arr[high];
            arr[high]=temp;
            high --;
        }

    }
}
int main() {
    int n;
    printf("Enter the number of ele: ");
    scanf("%d",&n);
    printf("Enter the ele: ");
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    sort(arr, n);

    printf("Sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
