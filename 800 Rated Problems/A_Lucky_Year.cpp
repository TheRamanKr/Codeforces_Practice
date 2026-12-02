#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    

    return 0;
}








// #include <bits/stdc++.h>
// using namespace std;


// BruteForce Gives TLE

// bool isLucky(int x){
//     int digitCnt = 0;

//     while(x > 0){
//         if(x % 10 != 0)     digitCnt++;

//         x /= 10;

//         if(digitCnt >= 2)   break;
//     }

//     if(digitCnt >= 2)   return false;
//     else    return true;
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n; cin >> n;


//     for (int i = n+1; ; i++)
//     {
//         if(isLucky(i)){
//             cout << i - n;
//             return 0;
//         }
//     }

//     return 0;
// }