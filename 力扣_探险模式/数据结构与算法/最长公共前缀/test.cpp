

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int min_len = 1e9;
        for (const std::string& str: strs) {
            min_len = std::min(min_len, (int)str.size());
        }
        std::string res;
        res.reserve(min_len);
        for (int i=0; i<min_len; ++i) {
            char cur = strs[0][i];
            bool flag = true;
            for (int j=1; j<strs.size(); ++j) {
                if (strs[j][i]!=cur) {
                    flag = false;
                    break;
                }
            }
            if (flag) {
                res.push_back(cur);
            } else break;
        }
        return res;
    }
};

int main() {
    
    return 0;
}