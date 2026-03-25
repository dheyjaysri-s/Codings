#include<stdio.h>
#include<limits.h>
int coinChange(int coins[],int n,int amount){
    if(amount < 1){
        return 0;
    }
    int dp[amount+1];
    for(int i=0;i<=amount;i++){
        dp[i]=INT_MAX;
        dp[0]=0;
    }
    for (int i=1;i<=amount;i++){
        for(int j=0;j<n;j++){
            int coin= coins[j];
            if(coin<=i&&dp[i-coin]!=INT_MAX){
                int cand = dp[i-coin]+1;
                if(cand<dp[i]){
                    dp[i]=cand;
                }
            }
        }
    }


    if (dp[amount] == INT_MAX){
        return -1;
    }
    return dp[amount];
}
int main() {
    
    int n;
    int amount;
    printf("Enter the number of coins: ");
    scanf("%d",&n);
    printf("ENter the dominations: ");
    int coins[n];
    for(int i=0;i<n;i++){
        scanf("%d",&coins[i]);
    }
    printf("Enter the amount: ");
    scanf("%d",&amount);

    int result = coinChange(coins, n, amount);

    if (result == -1)
        printf("Not possible\n");
    else
        printf("Minimum coins required = %d\n", result);

    return 0;
}