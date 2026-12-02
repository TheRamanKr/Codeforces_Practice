// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;
    int cnt = 0;

    while(t--){
        int a, b, c;
        cin >> a >> b >> c;

        if(a+b+c >= 2) cnt++;
    }

    cout << cnt;
    return 0;
}