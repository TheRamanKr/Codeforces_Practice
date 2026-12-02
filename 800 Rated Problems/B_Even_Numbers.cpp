#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;


    if(n > 2){
        for(int i = 1; i <= n; i++){
            if(i % 2== 0)
                cout << i <<"\n";

        }
    }
    else{
        cout << -1;
    }

    // for(int i = 1; i <= n; i++){
    //     if(n > 2){
    //         if(i % 2 == 0){
    //             cout << i << "\n";
    //         }
    //     }
    //     else{
    //         cout << -1;
    //     }
    // }

    return 0;
}