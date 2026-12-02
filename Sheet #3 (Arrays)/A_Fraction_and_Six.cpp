#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        int p, q;   cin >> p >> q;

        string n, m;    cin >> n >> m;

        int freq[26] = {0};
        int expected[26] = {0};

        for(char c: n){
            freq[c - 'a']++;
        }

        for(char c: m){
            freq[c - 'a']--;
        }


        expected['s' - 'a'] = 1;
        expected['i' - 'a'] = 1;
        expected['x' - 'a'] = 1;

        bool possible = true;

        for(int i = 0; i < 26; i++){
            if(freq[i] != expected[i]){
                possible = false;
                break;
            }
        }


        cout << (possible ? "YES": "NO") << "\n";

    }

    return 0;
}