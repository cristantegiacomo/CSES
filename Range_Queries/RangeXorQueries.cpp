#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Soluzione prefix xor sum
// Time: O(n + q)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q; cin >> n >> q;
    vector<int> arr(n); for (int i = 0; i < n; i++) cin >> arr[i];
    vector<int> prefix(n + 1, 0);
    for (int i = 1; i <= n; i++)
        prefix[i] = prefix[i - 1] ^ arr[i - 1];

    while (q--)
    {
        int l, r; cin >> l >> r;
        cout << (prefix[r] ^ prefix[l - 1]) << '\n';
    }

} // main




// SOLUZIONE con Fenwick: (NB: non necessario perché l'array è statico)
// struct FenwickTree {
//     int n;
//     vector<int> tree;

//     FenwickTree(const vector<int>& arr) {
//         n = ssize(arr);
//         tree.assign(n + 1, 0);
//         for (int i = 1; i <= n; i++) add(i, arr[i - 1]);
//     }

//     void add(int k, int x) {
//         while (k <= n)
//         {
//             tree[k] ^= x;
//             k += k & -k;
//         }
//     }

//     int sum(int k) {
//         int s = 0;
//         while (k >= 1)
//         {
//             s ^= tree[k];
//             k -= k & -k;
//         }
//         return s;
//     }

//     int sumRange(int l, int r) {
//         return sum(r) ^ sum(--l); // ATTENZIONE: avevo messo - all'inizio ma devi prendere l'operazione inversa di xor --> xor
//     }
// };

// Time: O((n + q) log n)
// Space: O(n)
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
    
//     int n, q; cin >> n >> q;
//     vector<int> arr(n); for (int i = 0; i < n; i++) cin >> arr[i];
//     FenwickTree fwk(arr);

//     while (q--)
//     {
//         int l, r; cin >> l >> r;
//         cout << fwk.sumRange(l, r) << '\n';
//     }


// } // main