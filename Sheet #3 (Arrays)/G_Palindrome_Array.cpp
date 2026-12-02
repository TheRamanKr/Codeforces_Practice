// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;
    int arr[n];
    bool isPalindrome = true;

    for(int i = 0; i < n; i++){
        cin >> arr[i];
    }

    int l = 0;
    int arr2[n];
    for(int j = n-1; j >= 0; j--){
        arr2[l] = arr[j];
        l++;
    }

    for(int k = 0; k < n; k++){
        if(arr2[k] != arr[k]){
            isPalindrome = false;
            break;
        }
    }

    if(isPalindrome){
        cout << "YES";
    }else{
        cout << "NO";
    }
    return 0;
}