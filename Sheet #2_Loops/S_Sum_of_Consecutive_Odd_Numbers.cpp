// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int t; cin>> t;

    for(int i=0; i<t; i++){
        int x,y; cin>>x >>y;
        if(x>y) swap(x, y);
       
        int sum = 0;
        for(int j=x+1; j<y; j++){
            if(j % 2 != 0){
                sum = sum + j;
            }
        }
        cout<< sum << endl;

    }
    return 0;
}