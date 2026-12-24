

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        const int n = s.size();
        std::unordered_set<std::string> wordSet(wordDict.begin(), wordDict.end());

        std::vector<bool> dp(n+1, false);
        dp[0] = true;

        for (int i=1; i<=n; ++i) {
            for (int j=0; j<i; ++j) {
                if (!dp[j]) continue;
                if (wordSet.count(s.substr(j, i-j))) {
                    dp[i] = true;
                    break;
                }
            }
        }
        return dp[n];
    }
};

int main() {
    
    return 0;
}