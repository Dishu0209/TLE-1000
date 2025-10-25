#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n,  check=0;
        cin >> n;
        while(check!=1)
        {
            int c=0;
            long long n1=n;
            while(n1>0)
            {
                int k=n1%10;
                if(k!=0&&n%k!=0)
                {
                    n++;
                    c=1;
                    break;

                }
                n1/=10;

            }
            if(c==0)
            {
                check=1;
                break;
            }

        }
       

        cout << n << endl;
    }
}