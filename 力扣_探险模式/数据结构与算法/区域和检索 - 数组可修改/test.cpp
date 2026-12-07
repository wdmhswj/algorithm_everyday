

#include <bits/stdc++.h>
using namespace std;

class NumArray {
public:
    NumArray(vector<int>& nums): _nums(nums.begin(), nums.end()) {
    }
    
    void update(int index, int val) {
        _nums[index] = val;
    }
    
    int sumRange(int left, int right) {
        int sum = 0;
        for (int i=left; i<=right; ++i) {
            sum += _nums[i];
        }
        return sum;
    }
private:
    std::vector<int> _nums;
};


class NumArray {
public:
    NumArray(vector<int>& nums): _n(nums.size()), _tree(4 * _n, 0) {
        if (_n>0) build(nums, 1, 0, _n-1);
    }
    
    void update(int index, int val) {
        update(1, 0, _n-1, index, val);
    }
    
    int sumRange(int left, int right) {
        return query(1, 0, _n-1, left, right);
    }
private:
    int _n;
    std::vector<int> _tree;

    void build(const std::vector<int>& nums, int node, int l, int r) {
        if (l == r) {
            _tree[node] = nums[l];
            return;
        }

        int mid = l + (r - l)/2;
        build(nums, 2*node, l, mid);
        build(nums, 2*node+1, mid+1, r);
        _tree[node] = _tree[2*node] + _tree[2*node+1];
    }

    void update(int node, int l, int r, int idx, int val) {
        if (l == r) {
            _tree[node] = val;
            return;
        }
        int mid  = l + (r-l)/2;
        if (idx <= mid) update(node*2, l, mid, idx, val);
        else update(node*2+1, mid+1, r, idx, val);
        _tree[node] = _tree[2*node] + _tree[2*node+1];
    }

    int query(int node, int l, int r, int ql, int qr) {
        if (ql<=l && r<=qr) {
            return _tree[node];
        }
        int mid = l + (r-l)/2;
        int res = 0;
        if (ql <= mid) res += query(node*2, l, mid, ql, qr);
        if (qr > mid) res += query(node*2+1, mid+1, r, ql, qr);
        return res;
    }


};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */

int main() {
    
    return 0;
}