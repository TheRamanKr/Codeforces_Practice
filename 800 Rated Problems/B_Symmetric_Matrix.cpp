#include <bits/stdc++.h>
using namespace std;

// void solve(int n){

//     int a, b, c, d;

//     for(int i = 0; i < n; i++)
//         cin >> a >> b >> c >> d;

//     if(b == c)  cout << "YES\n";
//     else cout << "NO\n";

// }

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;

        if(m % 2 != 0){
            cout << "NO\n";
            continue;
        }
        else{

            int a, b, c, d;
            for(int i = 0; i < n; i++){
                cin >> a >> b >> c >> d;
            }

        }


    }

    return 0;
}