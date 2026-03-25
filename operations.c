#include<stdio.h>
int main(){
    int a,b;
    printf("Enter the numbers : ");
    scanf("%d %d",&a,&b);
     
    printf("Sum: %d\n",a+b);
    printf("Product: %d\n",a*b);
    printf("Diffrence: %d\n",a-b);
    if(b!=0){
        printf("Division : %d\n",a/b);
    }
    return 0;
}