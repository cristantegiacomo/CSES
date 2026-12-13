#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct SegmentTree {
    int n;
    vector<ll> seg;

    // Time: O(n) | Space: O(n)
    SegmentTree(const vector<int>& arr) {
        n = ssize(arr);
        seg.resize(4 * n);
        build(0, 0, n - 1, arr);
    }
    
    // Time: O(n)
    void build(int ind, int low, int high, const vector<int>& arr) {
        if (low == high) 
        { 
            seg[ind] = arr[low]; 
            return; 
        }
        int mid = low + (high - low) / 2;
        build(ind * 2 + 1, low, mid, arr);
        build(ind * 2 + 2, mid + 1, high, arr);
        seg[ind] = min(seg[ind * 2 + 1], seg[ind * 2 + 2]);
    }

    // Time: O(log n)
    ll query(int ind, int low, int high, int l, int r) {
        if (l > high || r < low) return LLONG_MAX;   // se intervallo [l,r] fuori da [low,high]
        if (low >= l && high <= r) return seg[ind];  // se intervallo [low,high] dentro [l,r]

        int mid = low + (high - low) / 2;
        ll left = query(ind * 2 + 1, low, mid, l, r);
        ll right = query(ind * 2 + 2, mid + 1, high, l, r);
        return min(left, right);
    }
 
    // Time: O(log n)
    void update(int ind, int low, int high, int idx, ll val) {
        if (low == high) // == idx
        {
            seg[ind] = val;
            return;
        }
        int mid = low + (high - low) / 2;
        if (idx <= mid)
            update(ind * 2 + 1, low, mid, idx, val);
        else
            update(ind * 2 + 2, mid + 1, high, idx, val);
        seg[ind] = min(seg[ind * 2 + 1], seg[ind * 2 + 2]);
    }
} ;

// Time: O(n + q log n)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q; cin >> n >> q;
    vector<int> arr(n); for (int i = 0; i < n; i++) cin >> arr[i];
    SegmentTree seg_tree(arr);

    while (q--)
    {
        int op; cin >> op;
        if (op == 1)
        {
            int k, u; cin >> k >> u;
            seg_tree.update(0, 0, n - 1, --k, u);
        }
        else if (op == 2)
        {
            int a, b; cin >> a >> b;
            cout << seg_tree.query(0, 0, n - 1, --a, --b) << '\n';
        }
    }

} // main