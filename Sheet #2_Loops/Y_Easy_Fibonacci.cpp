// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    long long n; cin >> n;
    long long last_prev = 0, prev = 1, next;

    for(int i = 0; i < n; i++){
        cout << last_prev << " ";

        next = last_prev + prev;
        last_prev = prev;
        prev = next;

    }
    return 0;
}