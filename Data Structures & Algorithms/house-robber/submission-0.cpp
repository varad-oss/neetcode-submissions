class Solution {
public:
    int n;
    const int inf = 1e9;
    vector<int> money;
    vector<int> dp;

    int rec(int i){
        //base case
        if(i >= n){
            return 0;
        }

        //cache check
        if(dp[i] != -1){
            return dp[i];
        }

        //transition
        int ans = max(rec(i+1), money[i] + rec(i+2));

        //save n return
        return dp[i] = ans;
    }

    int rob(vector<int>& nums) {
        money = nums;
        n = nums.size();
        dp.assign(n,-1);

        return rec(0);
    }
};
