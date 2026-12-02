#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; cin >> n;
    int insideTram = 0;
    int minPossiblePassenger = 0;

    for(int i = 0; i < n; i++){
        int a, b; cin >> a >> b;
        insideTram = insideTram + b - a;
        
        if(minPossiblePassenger < insideTram)
            minPossiblePassenger = insideTram;  //max(minPossiblePassenger, insideTram);
    }

    cout << minPossiblePassenger;
    return 0;
}