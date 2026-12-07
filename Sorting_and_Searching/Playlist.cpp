#include <bits/stdc++.h>
using namespace std;

//Time: 
//Space: 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n;
    cin >> n;
    vector<int> playlist(n);
    for (int i = 0; i < n; i++) cin >> playlist[i];
    

    set<int> sett;
    int l = 0;
    int res = 0;
    for (int r = 0; r < n; r++)
    {
        while (sett.contains(playlist[r])) 
        {
            sett.erase(playlist[l]);
            l++;
        }
        res = max(res, r - l + 1);
        sett.insert(playlist[r]);
    }

    cout << res;


} // main