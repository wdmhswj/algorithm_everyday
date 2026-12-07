
#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> leftmostBuildingQueries(vector<int>& heights, vector<vector<int>>& queries) {
        n = heights.size();
        tree.assign(4*n, 0);
        build(heights, 1, 0, n-1);
        
        std::vector<int> res(queries.size(), -1);
        for (int i=0; i<queries.size(); ++i) {
            int lo = std::min(queries[i][0], queries[i][1]);
            int hi = std::max(queries[i][0], queries[i][1]);
            if (lo==hi) {
                res[i] = lo;
                continue;
            }

            if (heights[lo] < heights[hi]) {
                res[i] = hi;
            } else {
                res[i] = queryFirstGreater(1, 0, n-1, hi+1, n-1, heights[lo]);
            }
        }
        return res;
    }


private:
    int n;
    std::vector<int> tree;

    void build(const std::vector<int>& h, int node, int l, int r) {
        if (l==r) {
            tree[node] = h[l];
            return;
        }
        int mid = l + (r-l)/2;
        build(h, node*2, l, mid);
        build(h, node*2+1, mid+1, r);
        tree[node] = std::max(tree[node*2], tree[node*2+1]);
    }

    int queryFirstGreater(int node, int l, int r, int ql, int qr, int threshold) {
        if (qr<l || r<ql || tree[node]<=threshold) return -1;
        if (l==r) return l;

        int mid = l + (r-l)/2;
        int res = queryFirstGreater(node*2, l, mid, ql, qr, threshold);
        if (res != -1) return res;
        return queryFirstGreater(node*2+1, mid+1, r, ql, qr, threshold);
    }
};


int main() {
    
    return 0;
}