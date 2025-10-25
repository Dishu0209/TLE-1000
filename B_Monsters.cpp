#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        vector<long long> a(n);
        vector<pair<long long, int>> b;
        for (int i = 0; i < n; i++)
            cin >> a[i];

        for (int i = 0; i < n; i++)
        {
            if (a[i] % k == 0)
                b.push_back({k, i + 1});

            else
                b.push_back({a[i] % k, i + 1});
        }
        

        sort(b.begin(), b.end(), [](auto &a, auto &b) {
        if (a.first != b.first)
            return a.first > b.first;
        return a.second <b.second;
    });
        for (int i = 0; i<n; i++)
        {
            cout << b[i].second << " ";
        }
        cout << endl;
    }
}