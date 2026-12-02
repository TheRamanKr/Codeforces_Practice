// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    int arr[n];
    int lowestNum = INT_MAX;
    int index = 0;

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int j; 
    for(j = 0; j < n; j++){
        if(arr[j] < lowestNum){
            lowestNum = arr[j];
            index = j;
        }
    }

    cout << lowestNum << " " << index + 1;

    return 0;
}