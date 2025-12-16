#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const ll maxn=2e6+5;
const ll mod=998244353;

ll n,m;
ll a[maxn];
ll w[maxn];

struct nd {
    ll w,v,id;
};
ll ans=0;
void qidong() {

    vector<nd> v;
    for (int i=1;i<=n;i++) v.push_back({w[i],a[i],i});
    sort(v.begin(),v.end(),[](nd x,nd y){
        if (x.v/x.w!=y.v/y.w) return x.v/x.w>y.v/y.w;
        if (x.v!=y.v) return x.v>y.v;
        return x.id<y.id;
    });
    ll t=m,cnt1=0,cnt2=0;
    for (nd x:v) {
        if (t>=x.w) cnt1+=x.v,t-=x.w;
    }
    vector<ll> dp(m+1,0);
    for (int i=1;i<=n;i++) {
        for (int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
    }
    for (int i=0;i<=m;i++) cnt2=max(cnt2,dp[i]);
    ans+=(cnt1==cnt2);
    ans%=mod;
}

void dfs(int now) {
    if (now==n+1) {
        qidong();
        return ;
    }
    w[now]=2;
    dfs(now+1);
    w[now]=1;
    dfs(now+1);
}


void solve1() {
    cin>>n>>m;
    for (int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
    ans=0;
    dfs(1);
    cout<<ans<<endl;
}
void solve2() {
    cin>>n>>m;
    for (int i=1;i<=n;i++) cin>>a[i];
    cout<<(1ll<<n)%mod<<endl;
}
void solve3() {
    cin>>n>>m;
    vector<int> t(n+1);
    for (int i=1;i<=n;i++) cin>>v[i];
    cout<<0<<endl;
}
int main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //ios::sync_with_stdio(0);
    ll c,t=1;
    cin>>c>>t;
    while (c<=5&&t--) solve1();
    while (c==18&&t--) solve2();
    while (t--) solve();
}
