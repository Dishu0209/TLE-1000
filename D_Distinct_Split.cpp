#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        unordered_map<char, int> mp;
        unordered_map<char, int> mpa;
        char ch = s[0];
        vector<int> pre(n, 0);
        vector<int> suff(n, 0);
        pre[0] = 1;
        mp[s[0]] = 1;
        for (int i = 1; i < n; i++)
        {
            if (mp[s[i]] == 0)
            {
                pre[i] = pre[i - 1] + 1;
                mp[s[i]]++;
            }
            else
            {
                pre[i] = pre[i - 1];
            }
        }
        mpa[s[n - 1]] = 1;
        suff[0] = 1;
        for (int i = n -2; i >= 0; i--)
        {
            if (mpa[s[i]] == 0)
            {
                suff[n - i-1] = suff[n - i - 2] + 1;
                mpa[s[i]]++;
            }
            else
            {
                suff[n - i-1] = suff[n - i - 2];
            }
        }
        long long sum = 0;
        // cout<<"pre=";for(auto i:pre)cout<<i<<" ";
        // cout<<endl;
        // cout<<"suff";for(auto i:suff)cout<<i<<" ";

        for (int i = 0; i < n - 1; i++)
        {
            long long su = pre[i] + suff[n - i - 2];
            sum = max(sum, su);
        }

        cout << sum << endl;
    }
}