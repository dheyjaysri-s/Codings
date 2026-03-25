#include<stdio.h>
int main(){
    printf("Enter the num of ele: ");
    int n;
    scanf("%d",&n);
    printf("Enter the sorted array ele: ");
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int target;
    printf("Enter the target ele: ");
    scanf("%d",&target);
    targetsum(arr,n,target);
    
}
int targetsum(int arr[],int n,int target){
    int l=0,r=n-1;
    int flag =0;
    while(l<r){
        int sum = arr[l]+arr[r];
        if(sum==target){
            printf("The pair is : %d %d ",arr[l],arr[r]);
            flag = 1;
            l++;
            r--;
        }
        else if(sum<target){
            l++;
        }
        else{
            r--;
        }
    }
    if(flag != 1){
        printf("Not found");
    }


}