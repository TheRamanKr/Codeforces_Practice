// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin>>n;
    
    for(int row = 1; row <= n; row++){
        
        // for space printing
        for(int col = 1; col <= n-row; col++){
            cout<<" ";
        }
        
        // for star printing 
        for(int col = 1; col <= 2*row-1; col++){
            cout<<"*";
        }
        cout << endl;
    
    }
    
    // inverted pyramid 
    
    for(int row = n; row >= 1; row--){
        // for space printing
        for(int col = 1; col <= n-row; col++){
            cout<<" ";
        }
        
        
        // for star printing 
        for(int col = 1; col <= 2*row-1; col++){
            cout<<"*";
        }
        
        cout << endl;
        
    
    }
    return 0;
}