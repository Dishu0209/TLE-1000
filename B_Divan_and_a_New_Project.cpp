#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin>>n;
        vector<pair<long long,int>>a(n);
        for(int i=0;i<n;i++)
        {
            cin>>a[i].first;
            a[i].second=i;
        }
        // for(int i=0;i<n;i++)
        // {
        //     cout<<a[i].first<<" ";
        // }
        vector<pair<long long,int>>b(n);
        b=a;
        sort(a.begin(),a.end(),[](pair<long long,int> &a, pair<long long,int> &b){
    return a.first > b.first;
});
int c=1;
        vector<long long>out(n,0);
        for(int i=0;i<n-1;i+=2)
        {
            out[a[i].second]=c;
            out[a[i+1].second]=-c;
            c++;
        }
        if(n%2!=0)
       out[a[n-1].second]=c;
       long long time=0;
for(int i=0;i<n;i++)
{
time=time+(2*(b[i].first)*abs(out[i]));

}
cout<<time<<endl;
cout<<0<<" ";
        for(int i=0;i<n;i++)
        cout<<out[i]<<" ";
        cout<<endl;

    }
}