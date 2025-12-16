#include <bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll>
#define fs first
#define sc second
#define all(v) v.begin(),v.end()
#define pb push_back
#define ppb pop_back
using namespace std;
const ll N=5e3+5,MOD=998244353,inf=1e18;
ll mod(ll x){return x%MOD;}
void ADD(ll &x,ll y){x=mod(x+y);}
void MUL(ll &x,ll y){x=mod(x*mod(y));}
ll ID,n,m,a[N],f[25];
bool check(ll S)
{
    for(ll i=0;i<=m;i++)
        f[i]=0;
    vector<pll> a1;
    for(ll i=1;i<=n;i++)
    {
        ll x=(S>>i-1&1?1:2);
        a1.pb({a[i],x});
        for(ll j=m;j>=x;j--)
            f[j]=max(f[j],f[j-x]+a[i]);
    }
    sort(all(a1),[&](pll x,pll y)
    {
        ll w1=x.fs*2/x.sc,w2=y.fs*2/y.sc;
        return w1==w2?x.fs>y.fs:w1>w2;
    });
    ll m1=m,ret=0;
    for(auto i:a1) if(i.sc<=m1)
        m1-=i.sc,ret+=i.fs;
    return f[m]==ret;
}
void solve()
{
    cin>>n>>m;
    for(ll i=1;i<=n;i++)
        cin>>a[i];
    sort(a+1,a+n+1);
    if(a[1]==a[n])
    {
        ll ans=1;
        for(ll i=1;i<=n;i++) MUL(ans,2);
        return void(cout<<ans<<'\n');
    }
    ll ans=0;
    for(ll S=0;S<(1ll<<n);S++)
        ans+=check(S);
    cout<<ans<<'\n';
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    ll T;cin>>ID>>T;
    while(T--) solve();
    return 0;
}
//!noip@Nov29,2025:dream