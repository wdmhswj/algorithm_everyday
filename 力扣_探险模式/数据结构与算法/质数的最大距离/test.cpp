
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumPrimeDifference(vector<int>& nums) {
        const int n = nums.size();
        int min_idx = n, max_idx = -1;
        for (int i=0; i<n; ++i) {
            if (isPrime6k(nums[i])) {
                min_idx = std::min(min_idx, i);
                max_idx = std::max(max_idx, i);
            }
        }
        return max_idx - min_idx;
    }


    int maximumPrimeDifference(vector<int>& nums) {
        std::vector<bool> isPrime(101, true);
        isPrime[0] = isPrime[1] = false;
        for (int i=2; i*i<=100; ++i) {
            if (isPrime[i]) {
                for (int j=i*i; j<=100; j+=i) {
                    isPrime[j] = false;
                }
            }
        }

        const int n = nums.size();
        int min_idx = n, max_idx = -1;
        for (int i=0; i<n; ++i) {
            if (isPrime[nums[i]]) {
                min_idx = std::min(min_idx, i);
                max_idx = std::max(max_idx, i);
            }
        }
        return max_idx - min_idx;
        
    }

private:
    bool isPrime6k(int n) {
        if (n<2) return false;
        if (n==2 || n==3) return true;
        if (n%2==0 || n%3==0) return false;
        for (int i=5; i<=n/i; i+=6) {
            if (n%i==0 || n%(i+2)==0) return false;
        }
        return true;
    }
};


int main() {
    
    return 0;
}