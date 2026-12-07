#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//Time: O(n)
//Space: O(n)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, x; cin >> n >> x;
    vector<int> nums(n); for (int i = 0; i < n; i++) cin >> nums[i];

    map<ll, int> mp = {{0, 1}};
    ll somma = 0;
    ll res = 0;

    for (int num : nums)
    {
        somma += num;
        ll diff = somma - x;
        res += mp[diff]; // non serve mp.contains() tanto se non c'è vale 0
        mp[somma] ++;
    }
    cout << res;
    
} // main