#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k, q;
        cin >> n >> k >> q;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        vector<long long> b;
        for (int i = 0; i < n; i++)
        {
            if (a[i] <= q)
            {
                int c = 0;
                int j;
                for (j = i; j < n; j++)
                {
                    if (a[j] <= q)
                    {
                        c++;
                        // cout<<"a:"<<a[j]<<" "<<"i="<<j<<endl;
                    }

                    else
                    {
                        break;
                    }
                }
                i = j-1;
                // cout<<"i="<<i<<endl;
                b.push_back(c);
            }
        }
        // cout << "b:";
        // for (auto i : b)
        // {
        //     cout << i << " ";
        // }
        // cout << endl;
        long long s = 0;
        for (int i = 0; i < b.size(); i++)
        {
            if (b[i] >= k)
            {
                long long c = b[i] - (k - 1);
                s = s + ((c * (c + 1)) / 2);
            }
        }
        cout << s << endl;
    }
}