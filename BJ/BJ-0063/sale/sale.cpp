#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn = 1e6+5;
const ll x = 998244353;
ll c,t,n,m,ans;
ll a[maxn],w[maxn];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    for(ll i = 1;i<=t;i++)
    {
        cin >> n >> m;
        for(ll j = 1;j<=n;j++)
        {
            cin >> a[j];
        }
        ans = 1;
        for(ll j = 1;j<=n;j++)
        {
            ans = (ans*2)%x;
        }
        cout << ans<<endl;
    }
    return 0;
}
