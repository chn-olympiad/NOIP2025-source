#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5005;
const int mod = 998244353;
int C,T;
int n,m;
ll a[N];
bool check()
{
    for(int i = 1;i <= n;++i)
        for(int j = 1;j <= n;++j)
            if(a[i] != a[j])
                return false;
    return true;
}
ll quickpp(ll a,ll b)
{
    ll ans = 1; ll base = a;
    while(b > 0)
    {
        if(b & 1) ans = ans * base % mod;
        base = base * base % mod;
        b >>= 1;
    }
    return ans;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d %d",&C,&T);
    while(T--)
    {
        scanf("%d %d",&n,&m);
        for(int i = 1;i <= n;++i) scanf("%lld",a + i);
        if(check())
        {
            printf("%lld\n",quickpp(2,n) % mod);
        }
    }

    return 0;
}
