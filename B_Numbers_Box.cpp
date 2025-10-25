#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> a(n, vector<int>(m));
        vector< int> b;

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cin >> a[i][j];
                if (a[i][j] < 0)
                {
                    b.push_back(a[i][j]);
                }
            }
        }
        vector<int>c;
        int sum = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                sum += abs(a[i][j]);
                c.push_back(abs(a[i][j]));
            }
        }
    if(b.size()%2==0)
    {
        cout<<sum<<endl;
       
    }
       else
       {
        sort(c.begin(),c.end());
        sum=sum-(2*c[0]);
        cout<<sum<<endl;
       }
  
    }
}