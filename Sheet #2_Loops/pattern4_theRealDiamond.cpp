#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n; cin >> n;

    // int rows = 2*n - 1, cols = 2*n - 1;

    // int vRepeat = 4;
    // int hzRepeat = 5;


//  This code print Hollow Real Diagram with single single starts like line

// for(int i = 0; i < rows; i++){

//     for(int j = 0; j < cols; j++){
//         if(i + j == n-1 || j - i == n-1 || i - j == n-1 || i + j == 3*n - 3){
//             cout << "*";
//         }else{
//             cout << " ";
//         }
//     }
//     cout << endl;
// }

// === Real Solid Diamond Pattern === X === X === X === X ===

 int rows = 2*n, cols = 2*n;

    int vRepeat = 4;
    int hzRepeat = 5;

for(int I = 0; I < rows * vRepeat; I++){

    int i = I % rows;

    for(int J = 0; J < cols * hzRepeat; J++){

        int j = J % cols;

        if(i + j >= n-1 && j - i <= n-1 && i - j <= n-1 && i + j <= 3*n - 3){
            cout << "*";
        }else{
            cout << " ";
        }
    }
    cout << endl;
}

    return 0;
}