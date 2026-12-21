

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        return dfs(nums, nums.size()-1, target);
    }

private:
    int dfs(const std::vector<int>& nums, int index, int target) {
        if (index == 0) {
            int ways = 0;
            if (nums[0] == target)  ++ways;   // 取正号
            if (-nums[0] == target) ++ways;   // 取负号
            return ways;
        }
        return dfs(nums, index-1, target-nums[index]) + dfs(nums, index-1, target+nums[index]);
    }
};

class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int sum = 0;
        for (int& num : nums) {
            sum += num;
        }
        int diff = sum - target;
        if (diff < 0 || diff % 2 != 0) {
            return 0;
        }
        int n = nums.size(), neg = diff / 2;
        vector<vector<int>> dp(n + 1, vector<int>(neg + 1));
        dp[0][0] = 1;
        for (int i = 1; i <= n; i++) {
            int num = nums[i - 1];
            for (int j = 0; j <= neg; j++) {
                dp[i][j] = dp[i - 1][j];
                if (j >= num) {
                    dp[i][j] += dp[i - 1][j - num];
                }
            }
        }
        return dp[n][neg];
    }
};

int main() {
    
    return 0;
}