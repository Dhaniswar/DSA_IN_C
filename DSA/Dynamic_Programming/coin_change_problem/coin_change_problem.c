#include <stdio.h>
#include <stdlib.h>

/*

Coin change problem

Given: Different types of coins of different denomination certain amount W,

Question: Find the total numbers of ways you can make the change of the given amount using the coin given

Coins = {2,3,5,10}
W = 15
*/


int main()
{
    int coins[] = {2, 3, 5, 10};
    int n = 4;
    int amount = 16;

    int dp[5][17] = {0};

 
    dp[0][0] = 1;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 0; j <= amount; j++)
        {
            if(coins[i-1]>j){
                dp[i][j] = dp[i-1][j];
            }

            else {
                dp[i][j] = dp[i-1][j] + dp[i][j-coins[i-1]];
            }
            
        }
    }

    printf("Total number of ways: %d\n", dp[n][amount]);

    return 0;
}
