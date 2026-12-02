#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;

    int row = (2*n), cols = (2*n);

    int hzReapeat = 2;

    for(int i = 0; i < row; i++){

        for(int J = 0; J < cols * hzReapeat; J++){
            int j = J % cols;
            
            if( (i + j >= n-1) && (i - j <= n) && (j - i <= n-1) && (i + j <= 3*n - 2)){
                cout << "*";
            }else{
                cout <<" ";
            }
        }
        cout << endl;
    }
    return 0;
}