// Points to be remeber in this problem ->
// numWays (INDEX) represent here -> amount of coin (currCoin)..
// numWays (VALUE) represent here -> no of ways, means how many ways are there to get this amount.. 
class Solution {
private:
    vector<vector<int>> dp;
    int findWays(const vector<int>& lostCoins, int target, int index){
        if(target == 0) return 1;
        if(index >= lostCoins.size()) return 0;

        if(dp[index][target] != -1) return dp[index][target];

        int totalWays = 0;
        if(lostCoins[index] <= target){
            // This takeCurrCoin means use it till we find out all ways using this coins that sum gives value equal to target.. 
            int takeCurrIndexCoin = findWays(lostCoins, target-lostCoins[index], index);
            totalWays += takeCurrIndexCoin;
        }

        int takeNewIndexCoin = findWays(lostCoins, target, index+1);
        totalWays += takeNewIndexCoin;

        return dp[index][target] = totalWays;
    }
public:
    vector<int> findCoins(const vector<int>& numWays) {
        int n = numWays.size();
        vector<int> lostCoins; // This will store our lostCoins that will we find later..

        for(int currCoin=1; currCoin<=n; currCoin++){
            dp.assign(n+1, vector<int>(n+1, -1)); // resetting dp here to start new check..

            int totalWaysWithoutCoin = findWays(lostCoins, currCoin, 0); //currCoin is the target amount..
            if(totalWaysWithoutCoin == numWays[currCoin-1]) continue;
            else{
                lostCoins.push_back(currCoin); // Pushing back currCoin because without it we fail to match the no of ways..
                dp.assign(n+1, vector<int>(n+1, -1)); // Resetting dp again to check..

                int totalWaysWithCoin = findWays(lostCoins, currCoin, 0); // We are again checking if the ways with including current coins get exceed exceed or not..
                if(totalWaysWithCoin != numWays[currCoin-1]){
                    return {};
                }
            }
        }

        return lostCoins;
    }
};