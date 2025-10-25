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
        int n1=n;
        vector<int> mi1;
        vector<int> mi2;
        while (n1--)
        {
            int m;
            cin >> m;
            vector<long long> a(m);
            for (int i = 0; i < m; i++)
            {
                cin >> a[i];
            }
            sort(a.begin(), a.end());
            mi1.push_back(a[0]);
            mi2.push_back(a[1]);
        }
        sort(mi1.begin(),mi1.end());
        sort(mi2.begin(),mi2.end(),greater<int>());
        long long out=0;
        out=out+mi1[0];
        
        for(int i=0;i<n-1;i++)
        {
            out=out+mi2[i];
        }
        cout<<out<<endl;
    }
}