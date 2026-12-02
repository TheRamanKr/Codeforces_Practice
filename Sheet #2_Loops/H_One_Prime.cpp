#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, i; cin >>n;

    bool isPrime = true;

    if(n<=1){
        isPrime = false;
    }

    for(i =2 ; i*i <= n; i++ ){
        if(n%i == 0){
            isPrime = false;
            break;
        }
    }

    if(isPrime) cout<<"YES";
    else cout<<"NO";
        
    
    return 0;
}