// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s; cin >> s;

    // int sum = 0;

    // for(char ch : s){
    //     sum += ch - '0';
    // }

    unsigned int sum = 0;
    for(int i = 0; i < s.size(); i++){
        sum += s[i] - '0';
    }

    cout << sum;
    return 0;
}

