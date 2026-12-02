// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin >> t;

    while(t--){
        int n; cin >> n;
        int arr[n];

        for(int i = 0; i < n; i++){
            cin >> arr[i];
        }

        int sum = 0;
        int ans = INT_MAX;
        for(int i = 0; i < n-1; i++){
            for(int j = i+1; j < n; j++){
                sum = arr[i] + arr[j] + j - i;
                if(sum < ans){
                    ans = sum;
                }
            }
        }

        cout << ans << endl;
    }
    return 0;
}