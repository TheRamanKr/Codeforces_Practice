// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s; cin >> s;
    // solution 1
    // s[0] = toupper(s[0]);
    // cout << s;

    // solution 2

    if(s[0] >= 65 && s[0] <= 90) cout << s;
    else{
        s[0] = char(s[0] - 32);
        cout << s;
    } 
    return 0;
}
