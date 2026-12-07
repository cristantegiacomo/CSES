// Time: O(NlogN) ~ 10 ^6
// Space: O(1)
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<int> nums(n);
    for (int i = 0; i < n; i++)
        cin >> nums[i];
    sort(nums.begin(), nums.end());

    int res = 1;

    for (int i = 0; i < n - 1; i++)
        if (nums[i] != nums[i + 1])
            res++;

    cout << res;

} // main