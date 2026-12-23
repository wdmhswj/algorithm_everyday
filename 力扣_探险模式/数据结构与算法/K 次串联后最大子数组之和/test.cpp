#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kConcatenationMaxSum(vector<int>& arr, int k) {
        const long long MOD = 1'000'000'007LL;
        const int n = arr.size();

        long long total = 0;
        long long maxPrefix = 0, maxSuffix = 0;
        long long maxSub = 0, cur = 0;

        // 总和，最大前缀，最大子数组
        for (int x: arr) {
            total += x;
            
            cur = std::max(0LL, cur+x);
            maxSub = std::max(maxSub, cur);

            maxPrefix = std::max(maxPrefix, total);
        }

        // 最大后缀
        long long suffixSum = 0LL;
        for (int i=n-1; i>=0; --i) {
            suffixSum += arr[i];
            maxSuffix = std::max(maxSuffix, suffixSum);
        }

        // k=1
        if (k==1) return (int)(maxSub % MOD);

        // 两段拼接的最大子数组
        long long maxTwo = 0LL;
        cur = 0;
        for (int rep=0; rep<2; ++rep) {
            for (int x: arr) {
                cur = std::max(0LL, cur+x);
                maxTwo = std::max(maxTwo, cur);
            }
        }

        long long ans = std::max(maxSub, maxTwo);

        if (total>0) {
            ans = std::max(ans, maxSuffix + total*(k-2) + maxPrefix);
        }

        return (int)(ans % MOD);


    }

private:

    long long maxSubarraySumCircular(vector<int>& nums) {
        long long total = 0;
        long long curMax = 0, maxSum = INT_MIN;
        long long curMin = 0, minSum = INT_MAX;

        for (int x : nums) {
            total += x;

            // Kadane 求最大子数组和
            curMax = max(curMax + x, (long long)x);
            maxSum = max(maxSum, curMax);

            // Kadane 求最小子数组和
            curMin = min(curMin + x, (long long)x);
            minSum = min(minSum, curMin);
        }

        // // 全为负数时，跨越边界的方案不合法
        // if (maxSum < 0) return maxSum;

        return max(maxSum, total - minSum);
    }
};

int main() {
    
    return 0;
}