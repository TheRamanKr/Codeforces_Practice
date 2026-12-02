// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int a, b; cin>>a >>b;
    bool isFound = false;
    
    for(int i = a; i <= b; i++){
        bool isLucky = true;

        int temp = i;
        while(temp){

            if((temp % 10 != 4) && (temp % 10 != 7)){
                isLucky = false;
                break;
            }
            temp = temp/10;
        }
    
        if(isLucky == true){
            isFound = true;
            cout<< i  <<" ";
        } 
    }

    if(!isFound) cout << -1;

    return 0;
}


