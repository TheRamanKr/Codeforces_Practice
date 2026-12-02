#include<bits/stdc++.h>
using namespace std;

int main(){
    int l1,l2,r1,r2;
    cin>>l1 >>r1 >>l2 >>r2;

    int start, end;

    // find starting point of intersection
    if(l1>l2) start = l1;
    else start = l2;

    // find end point of intersection
    
    if(r1>r2) end = r2;
    else end = r1;

    //find intersection point

    if(start<=end) cout<< start <<" " << end;
    else cout<< -1;
}