// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    string s; cin >> s;

    for(auto i: s){
        i = tolower(i);

        if(!(i == 'a' || i == 'e' || i == 'i' || i == 'o' || i == 'u' || i == 'y'))
            cout << "." << i;
    }
    return 0;
}