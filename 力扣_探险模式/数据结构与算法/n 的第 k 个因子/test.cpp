
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int kthFactor(int n, int k) {
        std::vector<int> factors;
        factors.reserve(k);

        for (int i=1; i<=n/2; ++i) {
            if (n % i == 0) {
                factors.push_back(i);
                if (factors.size()>=k) break;
            }
        }
        factors.push_back(n);
        if (factors.size() >= k) return factors[k-1];
        else return -1;
    }

    int kthFactor(int n, int k) {
        
        for (int i=1; i*i <= n; ++i) {
            if (n % i == 0) {
                if (--k == 0) return i;
            }
        }

        for (int i = (int)std::sqrt(n); i>=1; --i) {
            if (n % i == 0) {
                int j = n / i;
                if (j == i) continue;
                if (--k == 0) return j;
            }
        }
        return -1;
    }
};


int main() {
    
    return 0;
}