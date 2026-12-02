// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, x; cin >> n;
    int arr[n];


    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    cin >> x;

    for(int i = 0; i < n; i++){
        if(arr[i] == x){
            cout << i;
            return 0;
        }
    }

    cout << -1;

    return 0;
}