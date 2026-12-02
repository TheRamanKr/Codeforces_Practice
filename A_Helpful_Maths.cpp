// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s; cin >> s;

    string r;
    for(int i = 0; i < s.size(); i = i+2){ // O(n)
        r += s[i];
    }

    sort(r.begin(), r.end());   //O(NlogN)

    cout << r[0];
    for(int i = 1; i < r.size(); i++){  //O(N)
        cout << '+' << r[i];
    }
    return 0;
}