// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin>>n;

    int i;
    for(i=1; i*i<=n; i++){
        if(n%i==0) cout<< i <<"\n";
    }

    i--;

    if(i*i == n) i--;

    for(;i>=1; i--){
        if(n%i==0) cout<< n/i <<"\n";
    }
    return 0;
}