#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// Time: O(n + q)
// Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q; cin >> n >> q;
    vector<int> arr(n); for (int i = 0; i < n; i++) cin >> arr[i];

    vector<ll> prefix(n + 1, 0);
    for (int i = 1; i <= n; i++)
        prefix[i] = prefix[i - 1] + arr[i - 1];

    while (q--)
    {
        int left, right; 
        cin >> left >> right;
        left--; right--;

        cout << prefix[right + 1] - prefix[left] << '\n';
    }

} // main