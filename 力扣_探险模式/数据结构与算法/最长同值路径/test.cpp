

#include <bits/stdc++.h>
using namespace std;


// Definition for a binary tree node.
struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution {
public:
    int longestUnivaluePath(TreeNode* root) {
        if (!root) return 0;
        // std::unordered_map<int, int> cnt;
        
        std::queue<TreeNode*> q;
        q.push(root);

        int res = 0;
        while (!q.empty()) {
            TreeNode* cur = q.front(); q.pop();

            int len = _longest(cur->left, cur->val) + _longest(cur->right, cur->val);
            res = std::max(res, len);
            if (cur->left) q.push(cur->left);
            if (cur->right) q.push(cur->right);
        }
        return res;
    }

private:
    int _longest(TreeNode* root, int val) {
        if (root == nullptr || root->val != val) return 0;
        int left_nodes = _longest(root->left, val);
        int right_nodes = _longest(root->right, val);
        return 1 + std::max(left_nodes, right_nodes);
    }
};

class Solution {
public:
    int longestUnivaluePath(TreeNode* root) {
        int ans = 0;
        dfs(root, ans);
        return ans;
    }

private:
    // 返回从 node 向下、与 node->val 相同的路径边数
    int dfs(TreeNode* node, int& ans) {
        if (!node) return 0;

        int leftLen = dfs(node->left, ans);
        int rightLen = dfs(node->right, ans);

        int leftPath = 0, rightPath = 0;
        if (node->left && node->left->val == node->val) {
            leftPath = leftLen + 1;
        }
        if (node->right && node->right->val == node->val) {
            rightPath = rightLen + 1;
        }

        // 经过当前节点的同值路径边数
        ans = std::max(ans, leftPath + rightPath);

        // 返回给父节点：只能选一条边向下
        return std::max(leftPath, rightPath);
    }
};

int main() {
    
    return 0;
}