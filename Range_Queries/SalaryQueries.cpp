#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// map troppo lenta, necessario custom_hash per evitare Anti-hash test su unorderd_map.
struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM = chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

struct SegmentTree {
    int n;
    vector<int> seg;

    SegmentTree(const vector<int>& arr, int n_id) {
        n = n_id;
        seg.assign(4 * n, 0);
        for (auto x : arr) update(x, +1);
    }

    void update(int idx, int val) { update(0, 0, n - 1, idx, val); }
    void update(int ind, int low, int high, int idx, int val) {
        if (low == high) // == idx
        {
            seg[ind] += val;
            return;
        }

        int mid = low + (high - low) / 2;
        if (idx <= mid) update(ind * 2 + 1, low, mid, idx, val);
        else update(ind * 2 + 2, mid + 1, high, idx, val);
        seg[ind] = seg[ind * 2 + 1] + seg[ind * 2 + 2];
    }


    int query(int l, int r) { return query(0, 0, n - 1, l, r); }
    int query(int ind, int low, int high, int l, int r) {
        if (l > high || r < low) return 0;
        if (low >= l && high <= r) return seg[ind];

        int mid = low + (high - low) / 2;
        int left = query(ind * 2 + 1, low, mid, l, r);
        int right = query(ind * 2 + 2, mid + 1, high, l, r);
        return left + right;
    }
};


// Time: O((n + q) log (n + q))
// Space: O(q + n)  -->  più precisamente O(n + q + K)  K <= min(n + 2q, V) con V = 10^9
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, q; cin >> n >> q;
    vector<int> salaries(n); for (int i = 0; i < n; i++) cin >> salaries[i];
    vector<tuple<char, int, int>> queries(q);
    for (int i = 0; i < q; i++) {
        char op; cin >> op;
        int a, b; cin >> a >> b;
        queries[i] = {op, a, b};
    }

    // Index Compression (NB: si puo fare anche con unique e lower_bound)
    // NB: x, a, b sono <= 10^9 quindi possono benissimo non essere in salaries, devo mappare anche loro.
    vector<int> ordinato = salaries;
    for (auto [op, a, b] : queries) {
        if (op == '?') { ordinato.push_back(a); ordinato.push_back(b); }
        else if (op == '!') ordinato.push_back(b);
    }
    sort(ordinato.begin(), ordinato.end());

    unordered_map<int, int, custom_hash> id_map;   // NB: map troppo lenta per questo esercizio, necessario custom_hash per evitare Anti-hash test.
    id_map.reserve(ordinato.size());

    int id = 0;
    for (auto x : ordinato)
        if (!id_map.contains(x))
            id_map[x] = id++;
    for (int i = 0; i < n; i++) salaries[i] = id_map[salaries[i]];

    SegmentTree seg_tree(salaries, id);

    for (auto [op, a, b] : queries)
    {
        if (op == '!')
        {
            int k = a - 1, x = b;
            seg_tree.update(salaries[k], -1);
            seg_tree.update(id_map[x], +1);
            salaries[k] = id_map[x];
        }
        else if (op == '?')
        {
            cout << seg_tree.query(id_map[a], id_map[b]) << '\n';
        }
    }

} // main