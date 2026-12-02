// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;

    int ans = 0;

    for(int i = 1; i <= sqrt(n); i++){
        if(n % i == 0){
            ans ++;

            int pairr = n/i;
            if(i != pairr) ans++;
        } 
    }

    cout << ans - 1;
    
    return 0;
}