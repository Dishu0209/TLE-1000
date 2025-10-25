#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        long long x,y,k;
        cin>>x>>y>>k;
        long long sr=k+(k*y);
        // cout<<"sticks required:"<<sr<<endl;
        long long trade;
       
        trade=(sr-1 + (x-2)) / (x-1);
        // cout<<"sticks trade:"<<trade<<endl;
        trade=trade+k;
        cout<<trade<<endl;
    }
    
}