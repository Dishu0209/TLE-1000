#include <bits/stdc++.h>
using namespace std;
long long binarytodecimal(string s)
{
    long long sum = 0;
    int l = s.length() - 1;
    for (int i = 0; i < s.size(); i++)
    {
        int k = s[i] - '0';
        sum = sum + pow(2, l) * k;
        l--;
    }
    return sum;
}
string decimaltobinary(long long a)
{
    string st;
    while (a > 0)
    {
        int k = a % 2;
        st.push_back('0' + k);
        a = a / 2;
    }
    reverse(st.begin(), st.end());
    return st;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            string st = decimaltobinary(i);
            a[i] = st.length();
        }
        int mark = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (a[i] < a[i + 1])
            {
                mark = i ;
            }
        }
        int k=1;
        for (int i = 0; i < n; i++)
        {
            if (i == mark)
            {
                cout << 0 << " ";
            }
            else
            {
                cout <<k++ << " ";
            }
        }
        cout<<endl;
    }
}