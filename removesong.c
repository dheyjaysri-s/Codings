#include<stdio.h>
#include<string.h>
#define LENGTH 100
#define MAX 100
int main(){
    int n;
    printf("Enter the number of songs: ");
    scanf("%d",&n);
    char songs[MAX][LENGTH];
    char delete[LENGTH];
    int found = 0;

    printf("Enter song names: ");
    for(int i=0;i<n;i++){
        scanf(" %[^\n]",songs[i]);
        getchar();
    }
    printf("enter song to delete: \n");
    scanf(" %[^\n]",delete);
    getchar();
    for(int i=0;i<n;i++){
        if(strcmp(songs[i],delete)==0){
            found =1;
            for(int j=i;j<n;j++){
                strcpy(songs[j],songs[j+1]);
            }
            n--;
            break;
        }
    }
    if (found==1){
        printf("Song removed\n");
    }
    else{
        printf("song not found\n");
    }
    printf("\nUpdated List\n");
    for(int i=0;i<n;i++){
        printf("%s\n",songs[i]);
    }
}