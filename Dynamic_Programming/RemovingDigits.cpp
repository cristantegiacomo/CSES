#include <bits/stdc++.h>
using namespace std;

//Time: 
//Space: 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int div = 1;
    int n_digits = 1;
    while (n / div >= 10)
    {
        n_digits++;
        div *= 10;
    }
    
    vector<int> digits(n_digits);
    int res = 0;
    while (n > 0)
    {   
        int divv = div;
        for (int i = 0; i < n_digits; i++)
        {
            digits[i] = (n / divv) % 10;  // div / 10 ogni volta
            divv /= 10;
        }

        int mx;
        mx = *(max_element(digits.begin(), digits.end()));  //max_element returna il puntatore all'elemento max
        n -= mx;

        res++;
    }

    cout << res;

} // main