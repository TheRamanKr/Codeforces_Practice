// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;  // max digits in numbers n -> 10^6 = 10,00,000 in range of int
    
    int sum = 0;  // if every digits are 9 then sum of all digits -> 9*10,00,00 = 90,00,000 in range of int

    string s; cin >> s;

    for(int i = 0; i < s.size(); i++){
        sum = sum + s[i] - '0';
    }

    cout << sum;
    return 0;
}