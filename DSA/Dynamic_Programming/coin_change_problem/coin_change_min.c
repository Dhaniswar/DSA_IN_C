
#include <stdio.h>
#include <limits.h>

int main()
{
    int coins[] = {1, 5, 6, 9};

    int n = 4;

    int dp[5][12];

    int w = 11;

    int i, j;

    // Base case
    dp[0][0] = 0;

    for (j = 1; j <= w; j++)
    {
        dp[0][j] = INT_MAX;
    }

    for (i = 1; i <= n; i++)
    {
        for (j = 0; j <= w; j++)
        {
            if (coins[i - 1] > j)
            {
                dp[i][j] = dp[i - 1][j];
            }
            else
            {
                int exclude = dp[i - 1][j];

                int include = INT_MAX;

                if (dp[i][j - coins[i - 1]] != INT_MAX)
                {
                    include = 1 + dp[i][j - coins[i - 1]];
                }

                dp[i][j] = (exclude < include) ? exclude : include;
            }
        }
    }

    printf("Minimum coins: %d\n", dp[n][w]);

    return 0;
}
