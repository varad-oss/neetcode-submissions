class Solution {
public:
    const int inf = 1e9;
    vector<int> dp;

    int rec(vector<int>& coins, int amount){
        if(amount < 0) return inf;
        if(0 == amount) return 0;

        //cache check
        if(dp[amount] != -1) return dp[amount];

        int ans = inf;
        for(int i=0;i<coins.size();i++){
            ans = min({1 + rec(coins, amount - coins[i]), ans});
        }
        return dp[amount] = ans;
    }

    int coinChange(vector<int>& coins, int amount) {
        dp.assign(amount+1, -1);
        int ans = rec(coins, amount);
        if(ans != inf) return ans;
        return -1;
    }
};
