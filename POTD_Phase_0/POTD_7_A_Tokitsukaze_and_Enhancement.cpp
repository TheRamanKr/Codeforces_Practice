// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x; cin >> x;

    int rem = x % 4;
    int ans;
    char s;

    if(rem == 1){
        ans = 0;
        s = 'A';
    }
    else if(rem == 2){
        ans = 1;
        s = 'B';
    }
    else if(rem == 3){
        ans = 2;
        s = 'A';
    }
    else if(rem == 0){
        ans = 1;
        s = 'A';
    }

    cout << ans << " " << s;

    return 0;
}