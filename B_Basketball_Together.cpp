#include <bits/stdc++.h>
using namespace std;
int main()
{
    
        long long n, d;
        cin >> n >> d;
        vector<long long> p(n);
        for (int i = 0; i < n; i++)
        {
            cin >> p[i];
        }
        sort(p.begin(), p.end());
        int c = 1;
        long long out = 0, team = n;

        for (int i = n - 1; i >= 0; i--)
        {
            if (p[i] * c > d)
            {
                out++;
                // cout<<"val"<<p[i]<<"c"<<c<<endl;
                team = team - c;
            }
            else
            {
                c++;
                i++;
            }
            if(c>team)
            break;
        }
        cout<<out<<endl;
    
}