
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool stoneGame(vector<int>& piles) {
        return true;
    }

    bool stoneGame(vector<int>& piles) {
        const int n = piles.size();
        std::vector<std::vector<int>> dp(n, std::vector<int>(n, 0));
        for (int i=0; i<n; ++i) dp[i][i] = piles[i];

        for (int i=0; i<n; ++i) {
            for (int j=i+1; j<n; ++j) {
                dp[i][j] = std::max(piles[i]-dp[i+1][j], piles[j]-dp[i][j-1]); 
            }
        }
        return dp[0][n-1]>0;
    }
};


int main() {
    
    return 0;
}