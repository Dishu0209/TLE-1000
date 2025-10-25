#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, x;
        cin >> n >> x;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        long long ul, ll, out = 0;
        ll = a[0] - x;
        ul = a[0] + x;
        for (int i = 1; i < n; i++)
        {
            long long ul1 = a[i] + x, ll1 = a[i] - x;
            if (ll1 > ul || ul1 < ll)
            {
                out++;
                ul = a[i] + x; 
                ll = a[i] - x;
            }
            
            ll = max(ll,ll1);
                ul = min(ul,ul1);
                
        }
        cout<<out<<endl;
    }
}