#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<char> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
            if(n==k)
            {int out=0;
                for(int i=0;i<n;i++)
                {
                    if(a[i]=='W')
                    {
out++;
                    }
                }
                cout<<out<<endl;
                continue;

            }

            int minw=10000000;int w=0;
            for(int i=0;i<k;i++)
            {
                if(a[i]=='W')
                w++;
            }
            minw=min(minw,w);
        for (int i = 1; i < n - k+1; i++)
        {
            
            if(a[i-1]=='W')
            w--;
            if(a[i+k-1]=='W')
            w++;
           
            minw=min(w,minw);
            if(minw==0)
            break;

        }
        
        cout<<minw<<endl;

    }
}
