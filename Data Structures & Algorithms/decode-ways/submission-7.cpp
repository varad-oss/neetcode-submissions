class Solution {
public:
    vector<int> dp;

    int rec(int i, string& s){
        //basecase
        if(i >= s.size()){
            return 1;
        }
        if(s[i] == '0'){
            return 0;
        }

        if(dp[i] != -1) return dp[i];

        int ans = rec(i+1, s);
        if(i < s.size() - 1){
            if(s[i] == '1' || (s[i] == '2' && s[i+1] < '7')){
                ans += rec(i+2, s);
            }
        }

        return dp[i] = ans;
    }

    int numDecodings(string& s) {
        dp.assign(s.size(), -1);
        return rec(0, s);
    }
};