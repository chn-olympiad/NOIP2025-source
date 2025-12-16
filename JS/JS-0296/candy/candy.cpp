#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
typedef pair<ll,ll> P;

#define all(x)  x.begin(),x.end()
#define FOR(i,a,n) for(ll i = a;i < n;i ++ )
#define FORE(i,a,n) FOR(i,a,n+1)

const ll maxn = 2e5 + 10;
const ll INF = 1e18;
const ll mod = 998244353;

ll qp(ll a,ll b)
{
    ll ret = 1;
    while(b)
    {
        if(b&1)ret = (ret*a)%mod;
        a = (a*a)%mod;
    }
    return ret;
}

ll inv(ll a,ll b)
{
    return (a*qp(b,mod-2))%mod;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin >> n>> m;
    vector<ll> a(n),b(n),sum(n);
    FOR(i,0,n)
    {
        cin >> a[i] >> b[i];
        sum[i] = a[i] + b[i];
    }
    sort(all(sum));
    ll ans = (m/sum[0])*2;
    ll md= m%sum[0];
    sort(all(a));
    vector<ll> presum(n+1);
    FOR(i,0,n)presum[i+1] = presum[i] + a[i];
    ll lstpos = 0;
    FOR(i,0,n)
    {
        if(md >= a[i])
        {
            ans ++;
            md -= a[i];
            lstpos = i+1;
        }
        else break;
    }
    ll lstr = ans;
    while(1)
    {
        ll p = upper_bound(all(presum),presum[lstpos] + sum[0] + md)-presum.begin()-1;
        ll mid = p-lstpos;
        ll md1 = md;
        md = presum[lstpos] + sum[0] + md1 - presum[p];
        if(mid >= 2 && lstr > 0)
        {
            ans += (mid-2);
            lstr--;
        }
        else break;
        lstpos = p;
    }
    cout << ans << endl;
    return 0;
}
