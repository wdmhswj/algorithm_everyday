

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthNumber(int n, int k) {
        for (int i=1; i<=n; ++i) {
            TrieNode* node = root;
            // std::string num = std::to_string(i);
            // for (int j=0; j<num.size(); ++j) {
            //     if (!node->children[num[j]-'0']) {
            //         node->children[num[j]-'0'] = new TrieNode();
            //     }
            //     node = node->children[num[j]-'0'];
            // }
            int x = i;
            int pow10 = 1;
            while (pow10 <= x/10) pow10 *= 10;
            for (; pow10>0; pow10/=10) {
                int d = x/pow10;

                if (!node->children[d]) {
                    node->children[d] = new TrieNode();
                }
                node = node->children[d];

                x %= pow10;
            }
            node->isEnd = true;
        }
        int cur = 0;
        return dfs(root, 0, k, cur);
    }

private:
    struct TrieNode {
        TrieNode* children[10]; // 0~9
        bool isEnd;
        TrieNode(): isEnd(false) {
            std::fill(std::begin(children), std::end(children), nullptr);
        }
    };

    TrieNode* root = new TrieNode();

    int dfs(TrieNode* node, int path, int k, int& cur) {
        if (node->isEnd) {
            ++cur;
            if (cur == k) return path;
        }
        for (int i=0; i<10; ++i) {
            if (!node->children[i] || !node->children[i]->isEnd) continue;
            int res = dfs(node->children[i], path*10+i, k, cur);
            if (res != -1) return res;
        }
        return -1;
    }
};


class Solution {
public:
    int findKthNumber(int n, int k) {
        
        long long cur = 1;
        --k;

        while (k>0) {
            long long cnt = countSteps(cur, n);
            if (cnt <= k) {
                k -= cnt; // 跳过当前树
                ++cur; // 下一个树
            } else {
                --k; // 跳过 cur
                cur *= 10; // 进入子树
            }
        }

        return (int)cur;

    }

private:

    long long countSteps(long long prefix, long long n) {
        long long steps = 0;
        long long first = prefix, last = prefix;
        while (first <= n) {
            steps += std::min(last, n) - first +1;
            first *= 10;
            last = last*10 + 9;
        }
        return steps;
    }
};

int main() {
    
    return 0;
}