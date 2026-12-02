#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;

    int row = (2*n), cols = (2*n);

    int vRepeat = 2;
    int hzRepeat = 4;

    for(int i = 0; i < row * vRepeat; i++){

        int I = i % row;

        for(int j = 0; j < cols * hzRepeat; j++){
            int J = j % cols;
            
            if( (I + J >= n-1) && (I - J <= n) && (J - I <= n-1) && (I + J <= 3*n - 2)){
                cout << "*";
            }else{
                cout <<" ";
            }
        }
        cout << endl;
    }

    // for(int I = 0; I < row * vRepeat; I++){

    //     int i = I % row;

    //     for(int J = 0; J < cols * hzRepeat; J++){
    //         int j = J % cols;
            
    //         if( (i + j >= n-1) && (i - j <= n) && (j - i <= n-1) && (i + j <= 3*n - 2)){
    //             cout << "*";
    //         }else{
    //             cout <<" ";
    //         }
    //     }
    //     cout << endl;
    // }
    return 0;
}