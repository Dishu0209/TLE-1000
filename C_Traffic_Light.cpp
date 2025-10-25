#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        char c;
        int n;
        cin >> n >> c >> s;
        int out = 0;
        if(c=='g')
        {
            cout<<0<<endl;
            continue;
        }
        vector<int> ic;
        vector<int> ig;
        for (int i = 0; i <= n; i++)
            if (s[i] == c)
                ic.push_back(i + 1);
        for (int i = 0; i <= n; i++)
            if (s[i] == 'g')
                ig.push_back(i + 1);
        for (int i = 0; i < ic.size(); i++)
        {
            int k=0;
            for(int j=0;j<ig.size();j++)
            {
                if(ig[j]>ic[i])
                {
                    out=max(out,ig[j]-ic[i]);
                    k=1;
                    break;
                }
            }
            if(k==0)
            out=max(out,(n-ic[i]+ig[0]));
        }
        cout<<out<<endl;
    }
}