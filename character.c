#include<stdio.h>
#include<ctype.h>
int main(){
    char ch;
    printf("Enter the character: ");
    scanf("%s",&ch);
    if(isalpha(ch)){
        ch = tolower(ch);
        if(ch=='a',ch=='e', ch=='i', ch=='o', ch=='u'){

        
        printf("Vowel");
        }
        else{
            printf("Consonant");
        }
    }
    if(isdigit(ch)){
        printf("Digit");
    }
    else if(!isdigit(ch)&&!isalpha(ch)){
        printf("Spcl char");
    }
    
    return 0;

}