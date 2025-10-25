#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
         int l;
         cin>>l;
        string s;
        cin>>s;
      
        int c=0,out=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='(')
            {
                c++;
            }
            else
            c--;
            if(c<0)
            {
            out++;
            c++;
            s=s+')';
            }
            // cout<<"i="<<i<<" "<<out<<" "<<c<<endl;

        }
        if(c>0)
        {
            cout<<++out<<endl;
        }
        else
        cout<<out<<endl;
    }
}