// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string a, b; cin >> a >> b;

    cout << a.length() << " " << b.length() << endl;
    cout << a + b << endl;

    swap(a[0], b[0]);

    cout << a << " " << b;

    return 0;
}