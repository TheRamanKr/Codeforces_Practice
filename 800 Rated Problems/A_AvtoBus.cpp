#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;

        if(n & 1  || n < 4)     cout << -1 << "\n";
        else if(n % 6 != 0)   cout << ((n/6)+1) << " " << (n/4) << "\n";
        else   cout << ((n/6)) << " " << (n/4) << "\n";
    }

    return 0;
}