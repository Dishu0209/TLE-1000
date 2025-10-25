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
        vector<long long> a(n);
        vector<long long> b(n);
        unordered_map<long long, long long> mpa;
        unordered_map<long long, long long> mpb;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            mpa[a[i]]=0;
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
            mpb[b[i]]=0;
        }
        long long ma=0,c=1;
        long long curr=a[0],currb=b[0],co=1;
        for(int i=1;i<n;i++)
        {
            if(curr==a[i])
            {
                c++;
            }
            else
            {
                mpa[curr]=max(mpa[curr],c);
                curr=a[i];
                c=1;
            }
            if(currb==b[i])
            {
                co++;
            }
            else
            {
                mpb[currb]=max(mpb[currb],co);
                currb=b[i];
                co=1;
            }
        }
        mpa[curr] = max(mpa[curr], c);
mpb[currb] = max(mpb[currb], co);
        for(int i=0;i<n;i++)
        {
        ma=max(ma,(mpa[a[i]]+mpb[a[i]]));
        ma=max(ma,(mpa[b[i]]+mpb[b[i]]));

        }
        cout<<ma<<endl;
    }
}