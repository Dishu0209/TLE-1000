#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long a,b,s=0;
        cin>>a>>b;
        for(int i=0;i<a;i++)
        {
            s=s^i;
        }
        if(s==b)
        {
            cout<<a<<endl;
        }
        else if((s^b)!=a)
        {
        cout<<a+1<<endl;
        }
        else
        cout<<a+2<<endl;
    }
}