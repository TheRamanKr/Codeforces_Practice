#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;

    int val1 = n % 5;
    int val2 = 5 - val1;

    cout << (val1 > val2 ? n + val2 : n - val1);

    return 0;
}