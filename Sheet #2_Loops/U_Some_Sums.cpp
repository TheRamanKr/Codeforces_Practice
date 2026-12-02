// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n, a, b;
    cin>>n >>a >>b;

    int ans = 0;

    for(int i = 1; i <= n; i++){
        int sumOfDigits = 0;
        int temp = i;

        while(temp){
            int lastDigit = temp % 10;
            sumOfDigits += lastDigit;
            temp = temp / 10;
        }
        

        // cout<< sumOfDigits << endl;

        if(sumOfDigits >= a && sumOfDigits <= b){
            // cout << i << "  ";
            ans += i;
        }

    }
        cout<< ans;
    
    return 0;
}