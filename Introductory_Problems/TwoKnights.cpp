#include <bits/stdc++.h>
using namespace std;

//Time: O(N)
//Space: O(1)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    auto solve = [&](int k)
    {   
        long long c = k * k;
        long long total_perms = c * (c - 1) / 2;     // per un int / 2 fa gia arrotondamento per difetto
        long long  rectangles = 4 * (k - 1) * (k - 2);
        return total_perms - rectangles;
    };

    for (int k = 1; k < n + 1; k++)
        cout << solve(k) << '\n';


} // main