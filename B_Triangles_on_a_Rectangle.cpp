#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long w,h;
        cin>>w>>h;
        int r=4;
        long long out=1;
        while(r>0)
        {
        int k;
        cin>>k;
        long long area;
        vector<long long>x(k);
        for(int i=0;i<k;i++)
        cin>>x[i];
        if(r>=3)
        {
            area=(x[k-1]-x[0])*h;
        }
        else
        area=(x[k-1]-x[0])*w;
        out=max(out,area);
        r--;
        }
        cout<<out<<endl;
    }
}