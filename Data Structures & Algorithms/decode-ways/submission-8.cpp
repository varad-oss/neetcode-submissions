class Solution {
public:
    int n;
    string s;
    int dp[101][101];

    int rec(int prev, int i){
        if(i >= n){
            return 1;
        }
        int cur = s[i] - '0';

        //basecase
        if(cur == 0 && prev > 2){
            return 0;
        }

        //cache check
        if(dp[i][prev] != -1) return dp[i][prev];

        //transition
        int ans = 0;
        if(cur != 0) ans += rec(cur , i + 1);
        if(prev == 1 || (prev == 2 && cur < 7)){
            int temp = 10 * prev + cur;
            ans += rec(temp, i+1);
        }

        return dp[i][prev] = ans;
    }

    int numDecodings(string t) {
        s = t;
        n = s.size();

        for(int i=0;i<101;i++){
            for(int j=0;j<101;j++){
                dp[i][j] = -1;
            }
        }

        if(s[0] - '0' == 0) return 0;

        return rec(s[0] - '0', 1);
    }
};