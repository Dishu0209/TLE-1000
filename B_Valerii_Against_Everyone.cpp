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
        map<long long ,int>mp;
int k=0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
         for (int i = 0; i < n; i++)
         {
            mp[a[i]]++;
            if(mp[a[i]]>1)
            {
                k=1;
                cout<<"YES"<<endl;
                break;
            }
          
         }
      
        if(k==0)
        {
            cout<<"NO"<<endl;
        }
    }
}