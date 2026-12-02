// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, k; cin >> n >> k;
    int ans = 0;


        int arr[n]; 
        for(int i = 0; i < n; i++)
            cin >> arr[i];

        int score = arr[k-1];

        for(int i = 0; i < n; i++){
            if(arr[i] > 0 && arr[i] >= score)
                ans++;
        }

    cout << ans;
    return 0;
}