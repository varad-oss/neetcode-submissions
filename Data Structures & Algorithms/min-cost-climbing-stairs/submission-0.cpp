class Solution {
public:
    int n;
    vector<int> a;
    int dp[105];

    int rec(int i){
        //pruning/base case
        if(i >= n) return 0;

        //cache check
        if(dp[i] != -1) return dp[i];

        //compute
        int ans = min(rec(i+1) + a[i], rec(i+2) + a[i]);

        //save and return
        return dp[i] = ans;
    }

    int minCostClimbingStairs(vector<int>& cost) {
        n = cost.size();
        a = cost;
        for(int i=0;i<n;i++){
            dp[i] = -1;
        }
        return min(rec(0), rec(1));
    }
};
