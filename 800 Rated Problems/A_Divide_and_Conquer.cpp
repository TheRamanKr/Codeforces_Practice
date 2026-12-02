#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int n; cin >> n;

        int arr[n];
        int odd = 0;
        for(int i = 0; i < n; i++){
            cin >> arr[i];
            if(arr[i] % 2 != 0)
                odd++;
        }

        int ans = INT_MAX;
        
        if(odd % 2 == 0)    cout << 0 << "\n";

        else{

            for(int i = 0; i < n; i++){
                if(arr[i] % 2 == 0){
                    int cnt = 0;
                    while(arr[i] % 2 == 0){
                        arr[i] /= 2;
                        cnt++;
                    }

                    ans = min(ans, cnt);
                }
                else{

                    int cnt = 0;

                    while(arr[i] % 2 != 0){
                        arr[i] /= 2;
                        cnt++;
                    }
                    ans = min(ans, cnt);
                }
            }

            cout << ans << "\n";
        }

    }

    return 0;
}