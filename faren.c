#include<stdio.h>
int main(){
    float c;
    printf("Enter the value: ");
    scanf("%f",&c);
    float f = (c*9/5+32);
    printf("%.1f",f);
    return 0;
}