class Solution {
public:
    int n;
    int dp[1005][1005];

    int rec(int i, int j, string s){
        if(i >= j) return 1;
        //cache check
        if(dp[i][j] != -1) return dp[i][j];
        //compute
        if(s[i] == s[j]){
            return dp[i][j] = rec(i+1, j-1, s);
        }
        else return dp[i][j] = 0;
    }

    string longestPalindrome(string s) {
        n = s.length();
        string ans;
        int len = 0;
        for(int i=0;i<1005;i++){
            for(int j=0;j<1005;j++){
                dp[i][j] = -1;
            }
        }

        for(int i=0;i<n;i++){
            string temp = "";
            for(int j=i;j<n;j++){
                temp += s[j];
                if(rec(i,j,s))
                    {
                    dp[i][j] = 1;
                    if(len < j-i+1){
                        ans = temp;
                        len = j-i+1;
                    }
                }
            }
        }
        return ans;
    }
};
