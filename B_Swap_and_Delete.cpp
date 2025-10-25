#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s, st;
        cin >> s;
        st = s;
        int z = 0, o = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '0')
                z++;
            else
                o++;
        }
        if (z == o)
        {
            cout << 0 << endl;
            continue;
        }
        int out = 0, count = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '0')
            {

                if (o == 0)
                {
                    out = s.size() - i;
                    break;
                }
                s[i] = '1';
                o--;
            }

            else
            {

                if (z == 0)
                {
                    out = s.size() - i;
                    break;
                }
                s[i] = '0';
                z--;
            }
        }
        cout << out << endl;
    }
}