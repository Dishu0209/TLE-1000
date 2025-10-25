#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, r, b;
        cin >> n >> r >> b;
        int rmax = r / (b + 1);
        int rleft = r - (rmax * (b + 1));
        string out;
        int count = 1;
        for (int i = 0; i < n; i++)
        {
            if (rleft > 0)
            {
                if (count > rmax + 1)
                {
                    out = out + 'B';
                    rleft--;
                    count = 1;
                }
                else
                {
                    out = out + 'R';
                    count++;
                }
            }
            else
            {
                if (count > rmax)
                {
                    out = out + 'B';
                    count = 1;
                }
                else
                {
                    out = out + 'R';
                    count++;
                }
            }
        }

        cout << out << endl;
    }
}