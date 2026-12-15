
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {
        int left = 0, right = height.size()-1;
        int res = 0;
        while (left < right) {
            int area = std::min(height[left], height[right]) * (right - left);
            res = std::max(res, area);
            if (height[left] <= height[right]) {
                ++left;
            } else {
                --right;
            }
        }
        return res;
    }
};


int main() {
    
    return 0;
}