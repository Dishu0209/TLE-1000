#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string a,b;
        cin>>a>>b;
        int la=a.length();
        int lb=b.length();
        int out=la+lb;
        for(int i=0;i<la;i++)
        {
            int temp=0;
            for(int j=0;j<lb;j++)
            {
                if(b[j]==a[i])
                {
                    int r=i,k;
                    for( k=j;k<lb;k++)
                    {
                        if(a[r]!=b[k])
                        break;
                        r++;
                    }
                    temp=i+(la-r)+(lb-k)+j;
                    out=min(out,temp);
                }
            }
        }
        cout<<out<<endl;
    }
}