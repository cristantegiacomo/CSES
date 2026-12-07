#include <bits/stdc++.h>
using namespace std;

// Time: O(NlogN + MlogM)
// Space: O(N + M)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, m, k;
    cin >> n >> m >> k;
    vector<int> applicants(n);
    for (int i = 0; i < n; i++)
        cin >> applicants[i];
    vector<int> apartments(m);
    for (int i = 0; i < m; i++)
        cin >> apartments[i];

    sort(applicants.begin(), applicants.end());
    sort(apartments.begin(), apartments.end());

    int res = 0;
    int j = 0;
    for (auto appl : applicants)
    {
        while (j < m && apartments[j] < appl - k)
            j++;

        if (j < m && apartments[j] <= appl + k)
        {
            res++;
            j++;
        }
    }

    cout << res;


} // main