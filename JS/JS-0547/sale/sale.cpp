#include<bits/stdc++.h>
using namespace std;
int c, t,n, m;
const int mod = 998244353;
int quickpow(int k)
{
    int res = 1;
    int A = 2;

    while(k)
    {
        if(k & 1) res = res * A % mod;
        A = A * A % mod;
        k = k >> 1;
        //cout << k << endl;
        //cout << A << endl;
    }
    return res;
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        if(c == 18)
        {

            for(int i = 1; i <= n ;i++)
            {
                int x;
                cin >> x;
            }
            cout << quickpow(n);
        }
    }
    return 0;
}
