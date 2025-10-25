#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k, b, s;
        cin >> n >> k >> b >> s;
        
        if ((k * b) > s)
        {
            cout << -1 << endl;
            continue;
        }
        vector<long long> a(n, 0);
        a[0] = (b * k) + (k - 1);
        
        if (a[0] >=s)
        {
            a[0] = s;
            for (int i = 0; i < n; i++)
                cout << a[i] << " ";
            cout << endl;
            continue;
        }
        if(n==1)
        {
            
            cout<<-1<<endl;
            continue;
        }
        long long sum = s - a[0];
        long long r=(sum / (n - 1) );
        if (r> k)
        {
            cout << -1 << endl;
            continue;
        }
        int i=1,check=0;
       while(sum!=0)
       {
        if(i>n-1)
        {
            cout<<-1<<endl;
            check=1;
            break;
        }
        if(sum-(k-1)<0)
        {
            a[i]=sum;
            sum=sum-sum;
        }
        else
        {
            a[i]=k-1;
            sum=sum-k+1;
        }
        i++;
       }
       if(check==0)
       {
       for(int i=0;i<n;i++)
       cout<<a[i]<<" ";
       cout<<endl;
       }
    }
}