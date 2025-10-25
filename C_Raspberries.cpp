#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k, e = 0;
        long long p=0;
        cin >> n >> k;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            
            if (a[i] % 2 == 0)
            {
                e++;
            }
        }
       
        int fo;
        if (k == 4)
        {
            if (e == 1)
                fo=1;
                else if(e>=2)
                fo=0;
            else
                fo=2;
           
        }
        int m = 100;
        for (int i = 0; i < n; i++)
        {
            if(a[i]%k==0)
            {
                p=1;
                break;
            }

           
                int x = a[i] % k;
                x = k - x;
                m = min(m, x);
           
        }
        if(p==1)
        {
            cout<<0<<endl;
            continue;
        }

        if(k==4)
        
        cout<<min(m,fo)<<endl;
        else
        cout << m << endl;
    }
}