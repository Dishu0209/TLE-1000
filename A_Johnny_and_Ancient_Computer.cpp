#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        if (a == b)
        {
            cout << 0 << endl;
            continue;
        }

        long long n = max(a, b);
        long long d = min(a, b);
        long long l = n / d;
        if(l!=((n+d-1)/d))
        {
            cout<<-1<<endl;
            continue;
        }
        int check = 0;
        long long out=0;
        while (l > 1)
        {
            if (l % 8 == 0)
            {
                l/=8;
                out++;
            }
            else if (l % 4 == 0)
            {
               l/=4;
               out++;
            }
            else if (l % 2 == 0)
            {
               l/=2;
               out++;
            }
            else
            {
                cout << -1 << endl;
                check=1;
                break;
            }
        }
        if(check==0)
        {
            cout<<out<<endl;
        }
    }
}