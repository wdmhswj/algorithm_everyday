

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        const int n = bills.size();
        std::array<int, 2> cnt{}; // 5 和 10 元计数
        std::function<bool(int)> dfs = [&](int idx) -> bool {
            if (idx == -1) return true;
            if (!dfs(idx-1)) return false;
            if (bills[idx] == 5) {
                ++cnt[0];
                return true;
            }
            if (bills[idx] == 10) {
                if (--cnt[0] >= 0) {
                    ++cnt[1];
                    return true;
                }
                return false;
            }
            if (bills[idx] == 20) {
                if (cnt[1]>0 && cnt[0]>0) {
                    --cnt[1];
                    --cnt[0];
                    return true;
                } else if (cnt[0]>=3) {
                    cnt[0] -= 3;
                    return true;
                }
                return false;
            }
            return false;
        };

        return dfs(n);
    }

    bool lemonadeChange(vector<int>& bills) {
        std::array<int, 2> cnt{}; // 5 和 10 元计数
        for (int b: bills) {
            if (b == 5) {
                ++cnt[0];
            }
            if (b == 10) {
                if (--cnt[0] >= 0) {
                    ++cnt[1];
                } else return false;
            }
            if (b == 20) {
                if (cnt[1]>0 && cnt[0]>0) {
                    --cnt[1];
                    --cnt[0];
                } else if (cnt[0]>=3) {
                    cnt[0] -= 3;
                } else return false;
            }
        }
        return true;
    }
};

int main() {
    
    return 0;
}