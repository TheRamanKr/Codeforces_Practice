// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s; cin >> s;
    string t; cin >> t;

    reverse(s.begin(), s.end());

    cout << (s == t ? "YES" : "NO") ; 
    
    return 0;
}

