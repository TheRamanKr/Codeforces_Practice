// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_
#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long n, k, a; cin>> n>> k>> a;

    long long prod = n*k;

    if((prod%a)==0){

        if((prod/a)<=INT_MAX) cout<<"int";
        else cout<<"long long";
    }
    else cout<<"double";
    return 0;
}