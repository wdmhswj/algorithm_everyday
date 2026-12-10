

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestWord(vector<string>& words) {
        // build Trie
        for (const std::string& w: words) {
            TrieNode* node = root;
            for (char c: w) {
                int idx = c-'a';
                if (!node->children[idx]) {
                    node->children[idx] = new TrieNode();
                }
                node = node->children[idx];
            }
            node->isEnd = true;
        }

        std::string path, best;
        dfs(root, path, best);
        return best;
    }

private:
    struct TrieNode {
        TrieNode* children[26];
        bool isEnd;
        TrieNode(): isEnd(false) {
            std::fill(std::begin(children), std::end(children), nullptr);
        }
    };

    TrieNode* root = new TrieNode();

    void dfs(TrieNode* node, std::string& path, std::string& best) {
        

        for (int i=0; i<26; ++i) {
            TrieNode* child = node->children[i];
            if (!child || !child->isEnd) continue;
            path.push_back('a'+i);
            if (path.size()>best.size() || path.size()==best.size()&& path<best) {
                best = path;
            }
            dfs(child, path, best);
            path.pop_back();
        }
    }

};

int main() {
    
    return 0;
}