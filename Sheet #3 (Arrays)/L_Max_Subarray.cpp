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

        
        for(int start = 0; start < n; start++){
            for(int end = start; end < n; end++){
                int mx = INT_MIN;
                int j;
                for( j = start; j <= end; j++){
                    // if(arr[j] > mx) 
                    //     mx = arr[j];
                    mx = max(mx, arr[j]);
                }
                cout << mx << " ";
            }
        }

        cout << endl;

    }
    return 0;
}

        // For Printing all sub-arrays

/*      for(int start = 0; start < n; start++){
            for(int end = start; end < n; end++){
                for(int i = start; i <= end; i++){
                    cout << arr[i] << " ";
                }
                cout << endl;
            }
        }*/