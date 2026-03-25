#include<stdio.h>
struct customer{
    char name[20];
    int id;
};
struct Item{
    int id;
    char name[20];
    int price;
};
struct order{
    struct customer cust;
    struct Item item;
    int quantity;
};
void printorder(struct order o){
    printf("Customer name : %s\n",o.cust.name);
    printf("Customer ID : %d\n",o.cust.id);
    printf("Item id : %d\n",o.item.id);
    printf("Item name : %s\n",o.item.name);
    printf("Item price : %d\n",o.item.price);
    printf("quantity : %d\n",o.quantity);
    printf("Total amount : %d\n",o.quantity*o.item.price);
}
int main(){
    struct order o={{"Dheyjaysri",101},{201,"Laptop",80000},2};
    printorder(o);
    return 0;
}