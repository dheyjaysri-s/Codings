#include<stdio.h>
int main(){

    char str[100];
    int len=0;
    fgets(str,sizeof(str),stdin);
    while(str[len]!='\0' && str[len]!= '\n'){
        len++;
        
    }
    printf("Length of string is : %d",len);
    return 0;
}
