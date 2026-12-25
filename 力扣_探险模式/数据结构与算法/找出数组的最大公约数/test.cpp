
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findGCD(vector<int>& nums) {
        const int n = nums.size();
        if (n<2) return 0;
        int minEle = nums[0], maxEle = nums[0];
        for (int i=1; i<n; ++i) {
            minEle = std::min(minEle, nums[i]);
            maxEle = std::max(maxEle, nums[i]);
        }

        int res = 1;
        for (int i=1; i<=minEle; ++i) {
            if (minEle % i == 0 && maxEle % i == 0) res = i;
        }
        return res;
    }

    int findGCD(vector<int>& nums) {
        const int n = nums.size();
        if (n<2) return 0;
        int minEle = nums[0], maxEle = nums[0];
        for (int i=1; i<n; ++i) {
            minEle = std::min(minEle, nums[i]);
            maxEle = std::max(maxEle, nums[i]);
        }

        int b = minEle, a = maxEle;
        while (b) {
            int t = a % b;
            a = b;
            b = t;
        }

        return a;
    }
};


int main() {
    
    return 0;
}