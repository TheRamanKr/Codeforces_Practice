// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n,m;
    while(cin>>n >>m){
        int sum = 0;
        if(n<m) swap(n,m);

        if(n<=0 || m<=0 ){
            break;
        }else{
            
            for(int i=m; i<=n; i++){
                sum= sum+i;
                cout<< i << " ";
            }
            cout<<"sum =" << sum <<endl;
        }
    }
    return 0;
}