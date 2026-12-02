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

    int min = arr[0];
    int minfreq = 1;

    for(int i = 1; i < n; i++){
        if(arr[i] < min){
            min = arr[i];
            minfreq = 1;
        }
        else if(arr[i] == min){
            minfreq++;
        }
    }


    if(minfreq & 1) cout << "Lucky";
    else cout << "Unlucky";

    return 0;
}