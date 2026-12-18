#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
using namespace __gnu_pbds;
using namespace std;
using ll = long long;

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

void dfs(int i, ll cur_sum, int x, gp_hash_table<ll, ll, custom_hash>& sums, const vector<int>& arr) {
    if (cur_sum > x) return;
    if (i >= ssize(arr)) { sums[cur_sum]++; return; }

    cur_sum += arr[i];
    dfs(i + 1, cur_sum, x, sums, arr);
    cur_sum -= arr[i];
    dfs(i + 1, cur_sum, x, sums, arr);
}

// Time: O(2^(n/2))
// Space: O(2^(n/2))
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, x; cin >> n >> x;
    int len1 = (n + 1) / 2; 
    int len2 = n / 2;
    vector<int> arr1(len1);
    vector<int> arr2(len2);

    for (int i = 0; i < len1; i++) cin >> arr1[i];
    for (int i = 0; i < len2; i++) cin >> arr2[i];

    // NB: unorded map non passa, troppo lenta, in alternativa --> metodo sort + two pointers
    gp_hash_table<ll, ll, custom_hash> sums1, sums2; // somma --> frequenza
    dfs(0, 0, x, sums1, arr1);
    dfs(0, 0, x, sums2, arr2);

    ll res = 0;
    for (auto [v, freq] : sums1) {
        res += freq * sums2[x - v]; // mettere le frequenze ll oppure lasciarle ad int e usare: res += 1LL * freq * sums2[x - v];
    }

    cout << res;

} // main