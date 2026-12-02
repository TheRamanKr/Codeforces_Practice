// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;

    while (t--)
    {
            string s; cin >> s;

            int len = s.size();

            if(len <= 10) cout << s <<"\n";
            else cout << s.front() << len - 2 << s.back() << "\n";

            // if(s.length() <= 10) cout << s << endl;
            // else cout << s[0] << s.length() - 2 << s[s.size()-1] << endl;       
    }
    return 0;
}