#include <bits/stdc++.h>
using namespace std;

//Time: O(n)
//Space: O(n) volendo è possibile non allocare nessun vettore e tenere traccia di x_l e x_r con la formula (a * curr + b) % c
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n, k;
    cin >> n >> k;  // n: numero elementi, k: window size
    int x, a, b, c;
    cin >> x >> a >> b >> c;

    vector<long long> x_arr(n);
    x_arr[0] = x;
    for (int i = 1; i < n; i++) // O(n)
        x_arr[i] = (a * x_arr[i - 1] + b) % c;
    
    long long somma = 0;
    for (int i = 0; i < k; i++)
        somma += x_arr[i];

    long long res = somma;
    int l = 0;
    for (int r = k; r < n; r++)
    {
        somma = somma - x_arr[l] + x_arr[r];
        res ^= somma;
        l++;
    }

    cout << res;

} // main