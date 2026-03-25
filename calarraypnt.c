#include<stdio.h>
int add(int a,int b){
    return a+b;
}
int sub(int a,int b){
    return a-b;
}
int pro(int a, int b){
    return a*b;
}
int div(int a, int b){
    return a/b;
}
int main(){
    int(*ops[])(int,int)={add,sub,pro,div};
    int choice, a,b;
    
    printf("0:Add 1:Sub 2:Mul 3:Div\n");
    scanf("%d", &choice);

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("Result: %d\n", ops[choice](a, b));
    return 0;

}