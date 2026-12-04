class Solution {
public:

    vector<int> dp;

    int rec(int n){
        //purging
        if(n < 0) return 0;

        //basecase
        if(n == 0) return 1;

        //cache
        if(dp[n] != -1) return dp[n];

        //transition
        int ans = rec(n-1) + rec(n-2);

        //save and return;
        return dp[n] = ans;

    }

    int climbStairs(int n) {
        dp.assign(n+1, -1);
        return rec(n);
    }
};
