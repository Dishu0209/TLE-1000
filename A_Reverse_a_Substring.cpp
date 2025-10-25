#include <bits/stdc++.h>
using namespace std;
int main()
{
    

    int n;
    string s;
    cin >> n >> s;
    string st = s, st1 = s;
    sort(s.begin(),s.end());
    // cout<<s;
    if (s == st )
    {
        cout << "NO" << endl;
    }
    else
    {
        cout << "YES" << endl;
        char max = s[0];
        int p = 1;
        for (int i = 0; i < n-1; i++)
        {
            if (st[i] > st[i+1])
            {
              cout<<i+1<<" "<<i+2;
              break;
            }
        }
        
    }
}