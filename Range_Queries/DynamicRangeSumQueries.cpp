#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class FenwickTree {
private:
    vector<ll> tree;
    int n;

public:
    FenwickTree(const vector<int>& arr) {
        n = ssize(arr);
        tree.assign(n + 1, 0);

        // O(N log N) build
        for (int i = 1; i <= n; i++) 
            add(i, arr[i - 1]);
    }

    ll sum(int k) { // calculates sum in range [1, k]
        ll s = 0;
        while (k >= 1)
        {
            s += tree[k];
            k -= k & -k;
        }
        return s;
    }

    ll sumRange(int left, int right) { // log n
        return sum(right) - sum(left - 1);
    }
    
    void add(int k, ll x) { // adds x to the element at position k (1-based)
        while (k <= n)
        {
            tree[k] += x;
            k += k & -k;
        }   
    }

    void update(int k, int u) { // log n
        int prec = sumRange(k, k);
        while (k <= n)
        {
            tree[k] += u - prec;
            k += k & -k;
        }   
    }

};    

// Time: O((n + q) * log n)   NB: se avessi fatto con costruzione O(n) --> Time: O(n + q * log n)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q; cin >> n >> q;
    vector<int> arr(n); for (int i = 0; i < n; i++) cin >> arr[i];
    FenwickTree fwk(arr);

    while (q--)
    {
        int op; cin >> op;
        if (op == 1) // update
        {
            int k, u; cin >> k >> u;
            fwk.update(k, u);
        }
        else if (op == 2) // print
        {
            int a, b; cin >> a >> b;
            cout << fwk.sumRange(a, b) << '\n';
        }
    }

} // main