// Hare Krishna Hare Krishna, Krishna Krishna Hare Hare _/\_ _/\_
// Hare Rama Hare Rama, Rama Rama Hare Hare _/\_ _/\_

// Best solution
// Yaad rakhne ka rule
// getline(cin, s) → Enter ('\n') tak padho.
// getline(cin, s, ch) → Character ch tak padho.

#include<bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
	cin.tie(nullptr);

    string s;
    getline(cin, s, '\\');

    cout << s;

    return 0;
}




// #include<bits/stdc++.h>
// using namespace std;

// int main(){

//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     string s; getline(cin, s);
    

//     for(int i = 0; i < s.size(); i++ ){
//         if(s[i] == '\\') break;

//         cout << s[i];
//     }
//     return 0;
// }


// #include<bits/stdc++.h>
// using namespace std;

// int main()
// {
//     string s;
//     getline(cin, s);

//     int i = 0;

//     while(s[i] != '\\'){
//         cout << s[i];
//         i++;
//     }

//     return 0;
// }


