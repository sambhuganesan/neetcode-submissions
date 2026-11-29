class Solution {
public:

    bool inDict(string s, vector<string>& wordDict) {
        for (int i = 0; i < wordDict.size(); i++) {
            if (wordDict[i] == s) {
                return true;
            }
        }
        return false;
    }
    
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<bool> dp(s.size() + 1, false);
        dp[0] = true;

        for (int i = 0; i < dp.size(); i++) {
            for (int j = i + 1; j <= s.size(); j++) {
                if (dp[i] == true && inDict(s.substr(i, j - i), wordDict)) {
                    dp[j] = true;
                }
            }
        }

        if (dp[s.size()] == true) { 
            return true;
        }
        return false;
    }
};