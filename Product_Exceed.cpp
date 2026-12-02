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
        int x, y, p; 
        cin >> x >> y >> p;


        if (x * y >= p)
        {
            cout << 0 << '\n';
            continue;
        }

        bool found = false;

        for (int k = 1; !found; k++)
        {
            for (int i = 0; i <= k; i++)
            {
                int newX = x + i;
                int newY = y + (k - i);

                if (newX * newY >= p)
                {
                    cout << k << '\n';
                    found = true;
                    break;
                }
            }
        }
        
    }

    return 0;
}