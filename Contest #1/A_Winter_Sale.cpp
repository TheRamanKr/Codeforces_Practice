#include<bits/stdc++.h>
using namespace std;

int main()
{
    int x,p;
    cin>>x >>p;
    float original_Price;

    cout<<fixed << setprecision(2) << (float)(p*100/(float)(100-x));
    return 0;
}