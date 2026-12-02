#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //*     0
    //**    1
    //***   2
    //**    3
    //*     4


    int n; cin >> n;

    int rows = 2*n - 1;

    for(int I = 0; I < rows; I++){
        
        int i = I;
        if(i >= n)  i = rows - 1 - i;

        for(int j = 0; j <= i; j++){
            cout << '*';
        }
        cout <<"\n";
    }

    return 0;
}