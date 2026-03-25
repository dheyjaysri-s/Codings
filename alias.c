git #include<stdio.h>
typedef struct{
    int id;
    int price;
}product;
int main(){
    product p ={1,100};
    printf("%d %d",p.id,p.price);


}