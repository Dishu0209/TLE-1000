#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        int out,i;
        if (b!=1)
        {
       out=0;
       i=1;
        }
       else
       {
        out=1;
        b++;
        i=2;
       }
        long long n=a;
        while(n>0)
        {
            out++;
            n=n/b;
        }
        int k=0;
      
        if(out==0)
        {
            cout<<0<<endl;
            continue;
        }

        while(k!=1)
        {
            b++;
            int n1=a;
            int temp=i;
            while(n1>0)
            {
                temp++;
                n1=n1/b;
            }
            if(temp>out)
            k=1;
            out=min(out,temp);
            i++;

        }
        cout<<out<<endl;
    }
}