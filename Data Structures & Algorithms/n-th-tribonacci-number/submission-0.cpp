class Solution {
public:
    vector<int> dp;

    int rec(int n){
        //base case
        if(n == 2 || n == 1){
            return 1;
        }
        else if(n == 0){
            return 0;
        }
        
        //cache check
        if(dp[n] != 0) return dp[n];

        //transition
        int ans = rec(n-1) + rec(n-2) + rec(n-3);

        //save n return
        return dp[n] = ans;
    }

    int tribonacci(int n) {
        dp.assign(n+1,0);
        return rec(n);
    }
};