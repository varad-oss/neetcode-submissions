class Solution {
public:
    int n;
    string t;
    int dp[1001][1001];

    int rec(int i, int j){
        if(dp[i][j] != -1) return dp[i][j];
        if(i >= j) 
            return dp[i][j] = 1;

        if(t[i] == t[j]){
            return dp[i][j] = rec(i+1, j-1);
        }

        return dp[i][j] = 0;
    }

    int countSubstrings(string s) {
        t = s;
        n = s.size();
        int ans = 0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                dp[i][j] = -1;
            }
        }

        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                ans += rec(i,j);
            }
        }
        return ans;
    }
};
