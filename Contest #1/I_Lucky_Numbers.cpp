// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_
#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin>>n;
    int f_digit,s_digit;
    f_digit = n%10;
    s_digit = n/10;

    if(s_digit == 0) cout<< "YES";
    else if((f_digit % s_digit == 0) || (s_digit % f_digit == 0)) cout<< "YES";
    else cout<< "NO";
    return 0;
}