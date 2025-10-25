#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    vector<long long> prime;
    prime.push_back(1);
    prime.push_back(2);
    prime.push_back(3);
    for (int i = 5; i < 30000; i++)
    {
        int k = 0;
        for (int j = 2; j < i; j++)
        {

            if (i % j == 0)
            {
                k = 1;
                break;
            }
        }
        if (k == 0)
            prime.push_back(i);
    }
    while (t--)
    {
        long long out, d;
        cin >> d;
        auto it = upper_bound(prime.begin(), prime.end(),d );
        auto it2 = upper_bound(prime.begin(), prime.end(),*it+d-1);
        // cout<<*it<<" "<<*it2<<endl;
        cout<<*it**it2<<endl;
    }
}