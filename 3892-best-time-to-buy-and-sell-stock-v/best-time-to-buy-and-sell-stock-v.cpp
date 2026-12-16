class Solution {
public:
    long long dp[1002][502][3];
    static constexpr long long NEG_INF = -1e15;

    long long solve(const vector<int>& prices, int i, int k, int c) {
        int n = static_cast<int>(prices.size());
        if (i == n) {
            return (c == 0) ? 0LL : NEG_INF;
        }
        if (k <= 0) {
            return (c == 0) ? 0LL : NEG_INF;
        }
        if (dp[i][k][c] != -1) {
            return dp[i][k][c];
        }

        long long take = NEG_INF;
        if (c == 1) {
            // Close long position: earn +prices[i], complete 1 transaction
            take = static_cast<long long>(prices[i]) + solve(prices, i + 1, k - 1, 0);
        } else if (c == 2) {
            // Close short position: pay -prices[i] to buy back, complete 1 transaction
            take = -static_cast<long long>(prices[i]) + solve(prices, i + 1, k - 1, 0);
        } else {
            // c == 0: open either a long position (-prices[i]) or a short position (+prices[i])
            long long openLong = -static_cast<long long>(prices[i]) + solve(prices, i + 1, k, 1);
            long long openShort = static_cast<long long>(prices[i]) + solve(prices, i + 1, k, 2);
            take = max(openLong, openShort);
        }

        long long notTake = solve(prices, i + 1, k, c);
        return dp[i][k][c] = max(take, notTake);
    }

    long long maximumProfit(vector<int>& prices, int k) {
        memset(dp, -1, sizeof(dp));
        return solve(prices, 0, k, 0);
    }
};
