#include<stdio.h>

int main(){
    int n;
    printf("Enter the n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Enter the elements: ");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    int key, found = 0;
    printf("Enter the key value: ");
    scanf("%d", &key);

    for(int i = 0; i < n; i++){
        if(arr[i] == key){
            printf("Key found at position: %d\n", i);
            found = 1;
            break;  
        }
    }

    if(!found){
        printf("Key not found\n");
    }

    return 0;
}
