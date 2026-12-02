#include <bits/stdc++.h>
using namespace std;

int main()
{

/*
n = 5
*        *
**      **
***    ***
****  ****
**********
****  ****
***    ***
**      **
*        *

*/
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int rows = 2*n - 1, cols = 2*n;

    for(int i = 0; i < rows; i++){

        for(int j = 0; j < cols; j++){

            if(i - j >= 0 && i + j <= 2*n -2  || i + j >= 2*n-1 && j - i >= 1)
                cout << "*";
            
            else cout << " ";
        }

        cout << "\n";
    }

    return 0;
}