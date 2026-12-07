#include <bits/stdc++.h>
using namespace std;

//Time: O(NlogN)
//Space: O(N)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, x;
    cin >> n >> x;

    vector<int> weights(n);
    for (int i = 0; i < n; i++)
        cin >> weights[i];
    sort(weights.begin(), weights.end());

    int l = 0;
    int r = n - 1;
    int res = n;

    while (l < r)
    {
        if (weights[l] + weights[r] <= x)
        {           
            l++;
            res--;
        }
        r--;
    }

    cout << res;

} // main