#include<stdio.h>
#include<string.h>
int main(){
    char str[20];
    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);
    int len;
    len = strlen(str);
    for(int i=len-1;i>=0;i--){
        printf("%c",str[i]);
    }
}