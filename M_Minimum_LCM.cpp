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
        
        if(n%2==0)
         {cout<<n/2<<" "<<n/2<<endl;
        continue;
        }
        else
        {
            int k=0;
         
            for(int i=3;i<=sqrt(n);i++)
            {
                if(n%i==0)
                {
                    cout<<n/i<<" "<<n-(n/i)<<endl;
                    k=1;
                    break;
                }
            }
            if(k==0)
            cout<<1<<" "<<n-1<<endl;
        }
    }
}