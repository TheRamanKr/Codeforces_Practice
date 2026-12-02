#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, a, b; cin >> n >> a >> b;


    // fix value of x: 0 -> n, and find value of y

    ll x, y = -1;

    for(x = 0; x <= 1e7; x++){
        if((n-x*a)%b == 0 && (n-x*a) >= 0){
            y = (n - x*a)/ b;
            break;
        }
    }

    if(y == -1){
        cout << "NO\n";
    }
    else{
        cout << "YES\n" << x << " " << y << "\n ";
    }

    // // fix value of y: 0 -> n, and find value of x
    // ll x = -1 , y;
    // for(y = 0; y <= 1e7; y++){
    //     if((n-y*b)%a == 0 && (n-y*b >= 0)){
    //         x = (n-y*b)/a;
    //         break;
    //     }
    // }


    // if(x == -1){
    //     cout << "NO\n";
    // }
    // else{
    //     cout << "YES\n" << x << " " << y << "\n";
    // }



    return 0;
}