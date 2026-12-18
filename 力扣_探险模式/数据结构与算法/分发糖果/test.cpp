

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int candy(vector<int>& ratings) {
        const int n = ratings.size();
        std::vector<int> nums(n, 1);
        for (int i=1; i<n; ++i) {
            if (ratings[i]>ratings[i-1]) nums[i] = nums[i-1] + 1;
        }
        for (int i=n-2; i>=0; --i) {
            if (ratings[i]>ratings[i+1]) nums[i] = std::max(nums[i], nums[i+1]+1);
        }
        int sum = 0;
        for (int num: nums) sum += num;
        return sum;
    }
};

int main() {
    
    return 0;
}