#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("Enter the number of ele: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter ele: ");
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int key;
    printf("Enter the key: ");
    scanf("%d",&key);
    int result = search(arr,n,key);
    if(result!=-1){
        printf("Key found at index : %d",result);
    }
    else{
        printf("Key not found");
    }
    return 0;
}
int search(int arr[], int n, int key) {

    int l = 0, h = n - 1;
    int result = -1;

    while (l <= h) {

        int m = (l+h) / 2;

        if (arr[m] == key) {
            result = m;       
            h = m - 1;         
        }

        else if (arr[l] < arr[m]) {  

            if (key >= arr[l] && key < arr[m])
                h = m - 1;
            else
                l = m + 1;
        }

        else if (arr[l] > arr[m]) { 

            if (key > arr[m] && key <= arr[h])
                l = m + 1;
            else
                h = m - 1;
        }

        else {
            l++;   
        }
    }

    return result;
}
