// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    int arr[n];

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    for(int j = 0; j < n; j++){
        if(arr[j] == 0){
            cout << 0 << " ";
        }else if(arr[j] > 0){
            cout << 1 << " ";
        }else{
            cout << 2 << " ";
        }

    }
    return 0;
}