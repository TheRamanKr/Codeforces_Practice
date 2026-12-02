#include <bits/stdc++.h>
using namespace std;

using ll = long long;

bool isRootPrime(ll root){

    if(root <= 1) return false;

    for(int i = 2; i*i <= root; i++){
        if(root % i == 0) return false;
    }

    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;

    while (t--)
    {

        ll n ; cin >> n;
        
        ll root = sqrt(n);

        if(n <= 1){
            cout << "NO\n";
            continue;
        }

        if(root * root == n && isRootPrime(root)){
            cout << "YES" << "\n";
        }
        else{
            cout << "NO" << "\n";
        }


    }

    return 0;
}