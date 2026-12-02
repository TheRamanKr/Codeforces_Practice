#include<bits/stdc++.h>
using namespace std;

int main(){
    int day; cin>> day;

    cout<< day / 365<<" years" << endl;
    day= day%365;
    cout<< day / 30 <<" months" <<endl;
    cout<< day % 30 << " days" <<endl;
}