#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const ll maxn=2e6+5;


ll n,m;
ll x[maxn],y[maxn];
ll a[maxn];
void solve() {
    cin>>n>>m;
    for (ll i=1;i<=n;i++) cin>>x[i]>>y[i];
    ll ans=0,id,mn=1e18;
    for (ll i=1;i<=n;i++) {
        if (mn>x[i]+y[i]) mn=x[i]+y[i],id=i;
    }
    ll t=0;
    for (ll i=1;i<=n;i++) if (i!=id) t+=x[i];
    vector<ll> v;
    for (ll i=1;i<=n;i++) {
        if (id!=i) v.push_back(x[i]);
    }
    sort(v.begin(),v.end());
    ll cnt=0;
    for (ll i=0;i<n;i++) {
        ans=max(ans,cnt+m/(x[id]+y[id])*2+(m%(x[id]+y[id])>=y[id]?1:0));
        m-=v[i];
        cnt++;
        if (m<0) break;
    }
    ans=max(ans,cnt+m/(x[id]+y[id])*2+(m%(x[id]+y[id])>=y[id]?1:0));
    cout<<ans<<endl;
}

int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //ios::sync_with_stdio(0);
    ll t=1;
    //cin>>t;
    while (t--) solve();
}
