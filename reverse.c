#include<stdio.h>
#include<limits.h>
int main(){
    int rev=0,n,digit;
    printf("Enter number: ");
    scanf("%d",&n);
    while(n!=0){
        digit = n%10;
        //if(rev>INT_MIN/10 || rev<INT_MIN/10){
        //printf("Overflow");
        //}
        rev = rev*10+ digit;
        n/=10;
    }
    //if(rev>INT_MIN/10 || rev<INT_MIN/10){
      //  printf("Overflow");
    //}
    //else{
     //   printf("%d",rev);
   // }
       

printf("%d",rev);
return 0;


}