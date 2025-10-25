#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, p;
        cin >> n >> p;
        vector<int> a(n);
        vector<int> b(n);
        vector<int> ind;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        vector<pair<int, int>> pa;
        for (int i = 0; i < n; i++)
        {
            pa.push_back({b[i], a[i]});
        }
        sort(pa.begin(), pa.end());
        long long out = 0, ch = n;
        out = out + p;
        ch--;
        // for(auto i:pa)
        // {
        //     cout<<i.first <<"  "<<i.second<<endl;
        // }
        for (int i = 0; i < n; i++)
        {
            if (pa[i].first < p)
            {
                if (pa[i].second > ch)
                {
                    out = out + (ch * pa[i].first);
                    ch = 0;
                }
                else
                {
                    out = out + (pa[i].second * pa[i].first);
                    ch = ch - pa[i].second;
                }
            }
            else
            {
                out = out + (p * ch);
                ch = 0;
            }
            if (ch == 0)
                break;
        }
        cout << out << endl;
    }
}