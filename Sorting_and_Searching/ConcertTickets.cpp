#include <bits/stdc++.h>
using namespace std;

//Time: O(NlogN + MlogN) --> O((N + M)logN)
//Space: O(N)
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;
    multiset<int> prices;
    int x;
    for (int i = 0; i < n; i++)
    {   
        cin >> x;
        prices.insert(x);
    }


    for (int i = 0; i < m; i++)
    {
        int val;
        cin >> val;
        auto it = prices.upper_bound(val);

        // se tutti i prezzi sono > del valore del cliente 
        if (it == prices.begin())
            cout << -1 << '\n';
        else
        {
            it--;   // punto al prezzo <= del valore cliente
            cout << *it << '\n';
            prices.erase(it);   // se passi l'iteratore dici al multiset di eliminare solo il valore in quell'indice, se passi *it dici di eliminare tutte le occorrenze
        }
    }


} // main