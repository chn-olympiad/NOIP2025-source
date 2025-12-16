#include<bits/stdc++.h>

using namespace std;

const int N = 1e4+99 , mod = 998244353;
long long qpow(int x , int y)
{
    if (y == 0)return 1;
    long long res = qpow(x,y/2);
    if (y&1)return res*res%mod*x%mod;
    else return res*res%mod;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c , t;
    cin >> c >> t;
    for (int i = 1;i <= t;i++)
    {
        int n , m,k;
        cin >> n >> m;
        for (int j = 1;j <= n;j++)cin >> k;
        printf("%lld\n",qpow(2,n));
    }

    return 0;
}
