#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        vector<long long> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        unordered_map<long long, int> mp;
        for (int i = 0; i < n; i++)
        {
            mp[a[i]]++;
        }
        //  for (auto &p : mp) {
        // cout << p.first << "\t" << p.second << endl;
    // }
        int k = 0;
        for (auto it : mp)
        {
            if (it.second == 1)
            {
                cout << -1 << endl;
                k = 1;
                break;
            }
        }
        if (k == 1)
            continue;
       
        int s = 0;
        for (int i = 0; i < n; i++)
        {
            int ul = s + mp[a[i]];
            int ll = 1 + s;
             s=s+mp[a[i]];
            cout << ul << " ";
            for ( i = ll; i < ul; i++)
            {
                cout << i<< " ";
            }
           
            i=i-1;
        }
        cout<<endl;
    }
}