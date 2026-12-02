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


    for(int i = 0; i < n-1; i++){
        for(int j = 0; j < n - 1 - i; j++){
            if(arr[j] > arr[j+1])
            swap(arr[j], arr[j+1]);
        }
    }

    for(int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    return 0;
}


    // for(int i = n-2; i > 0; i--){
    //     for(int j = 0; j <= i; j++){
    //         if(arr[j] > arr[j+1])
    //         swap(arr[j], arr[j+1]);
    //     }
    // }