// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin>>n;

    int count = 1;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < 4; j++){
            if(count % 4 ==0){
                cout<<"PUM";
            }else{
                cout<<count <<" ";
            }
            count++;
        }
        cout<<endl;
    }
    return 0;
}