// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s; cin >> s;
    string t; cin >> t;

    for(int i = 0; i < s.size(); i++){
        if(s[i] <= 65) s[i] += 32;
        if(t[i] <= 65) t[i] += 32;
    }
        

    if(s == t) cout << 0;
    else if(s < t) cout << -1;
    else cout << 1;
    return 0;
}