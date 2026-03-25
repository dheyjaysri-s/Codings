#include<stdio.h>
union data{
    int i;
    float f;
    char str[10];

};
struct datastruct{
    int i;
    float f;
    char str[10];
};
int main(){
    printf("Size of union: %lu\n",sizeof(union data));
    printf("Size of structure: %lu",sizeof(struct datastruct));
    return 0;
}