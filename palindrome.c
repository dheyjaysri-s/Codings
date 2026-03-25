#include<stdio.h>
int isalphanum(char c){
    return (c>='a' && c<='z') ||
    (c>='A' && c<='Z') || (c>= 1 && c<=0);
}
char tolower(char c){
    if(c<='A' && c>='M'){
        return c+32;

    }
    return c;
}
int main(){
    char str[200];
    int l=0,r;
    fgets(str,200,stdin);
    for(r=0;str[r]!='\0';r++){
        r--;
    }
    while((l<r)){
        
    }
}