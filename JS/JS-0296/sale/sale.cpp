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

bool cmp(P a,P b)//first up second down
{
    ll la = a.first,ra = a.second;
    ll lb = b.first,rb = b.second;
    if(la*rb > ra * lb)return 1;
    else if(la*rb < ra*lb)return 0;
    else if(la > lb)return 0;
    else return 1;
}

void solve()
{
    ll n,m;
    cin >> n >> m;
    vector<ll> arr(n);
    FOR(i,0,n)cin >> arr[i];
    ll mx = -1;
    ll ans = 0;
    FOR(mask,0,1ll << n)
    {
        vector<ll> p;
        FOR(i,0,n)
        {
            if(mask&(1ll << i))p.push_back(2);
            else p.push_back(1);
        }
        vector<P> pr;
        FOR(i,0,n)pr.push_back({arr[i],p[i]});
        sort(all(pr),cmp);
        ll cnt1= 0,m1 = m;
        FOR(i,0,n)
        {
            if(m1 >= pr[i].second)
            {
                cnt1 += pr[i].first;
                m1 -= pr[i].second;
            }
        }
        vector<ll> dp(m+1,0);
        FOR(i,0,n)for(ll j = m;j>= 0;j --)
        {
            if(j < p[i])continue;
            dp[j] = max(dp[j],dp[j-p[i]] + arr[i]);
        }
        ll cnt2 = *max_element(all(dp));
        if(cnt1 == cnt2)ans ++;
    }
    cout << ans << endl;
    return ;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll c,t;
    cin >> c >> t;
    while(t--)solve();
    return 0;
}
