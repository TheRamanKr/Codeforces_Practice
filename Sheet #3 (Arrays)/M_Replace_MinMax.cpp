// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    int arr[n];

    for(int i = 0;  i < n; i++){
        cin >> arr[i];
    }

    int mx = INT_MIN, minn = INT_MAX;
    int mxIndex = 0, minnIndex = 0;

    for(int j = 0; j < n; j++){
        
        if(arr[j] > mx){
            mx = arr[j];
            mxIndex = j;
        }
        
        if(arr[j] < minn){
            minn = arr[j];
            minnIndex = j;
        }
    }

    swap(arr[minnIndex], arr[mxIndex]);


    for(int i = 0; i < n; i++)
        cout << arr[i] << " ";
    return 0;
}