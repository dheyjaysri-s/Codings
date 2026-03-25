#include<stdio.h>
enum status {PENDING,SHIPPED,DELIVERED};
int main(){
    enum status orderstatus = PENDING;
    printf("Initial status: %d\n",orderstatus);
    orderstatus = SHIPPED;
    printf("Updated status : %d\n",orderstatus);
    orderstatus = DELIVERED;
    printf("Final status: %d\n",orderstatus);
    return 0;
}