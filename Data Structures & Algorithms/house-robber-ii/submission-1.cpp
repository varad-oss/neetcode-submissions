class Solution {
   public:
    int n;
    vector<int> money;
    vector<int> dp;

    int rec(int i, int end) {
        // base case
        if (i >= end) {
            return 0;
        }

        // cache check
        if (dp[i] != -1) return dp[i];

        // transition
        int ans = max(rec(i + 1, end), money[i] + rec(i + 2, end));

        // save and return
        return dp[i] = ans;
    }

    int rob(vector<int>& nums) {
        n = nums.size();
        if(n == 1) return nums[0];
        
        money = nums;
        dp.assign(n, -1);

        int one = rec(1, n);
        dp.assign(n, -1);
        int two = rec(0, n - 1);
        cout << one << two;

        return max(one, two);
    }
};
