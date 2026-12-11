class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size() != t.size()){
            return 0;
        }

        vector<int> freq(26);
        for(int i=0;i<s.size();i++){
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for(auto c: freq){
            if(c != 0)
                return 0;
        }
        return 1;
    }
};
