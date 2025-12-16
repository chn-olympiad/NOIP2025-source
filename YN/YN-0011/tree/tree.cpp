#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const ll maxn=8005;
const ll mod=998244353;

ll n,m;
ll dep[maxn];
ll sz[maxn];
ll f[maxn];
vector<int> e[maxn];
map<ll,ll> mp[maxn];
set<ll> se[maxn];
ll flag[maxn];
ll c[maxn];
ll num(ll x) {
    return (x+1)*x/2;
}
ll ans=0,t=0;
void init(int now,int lst) {
    sz[now]=1;
    dep[now]=dep[lst]+1;
    for (int nxt:e[now]) {
        if (nxt==lst) continue;
        init(nxt,now);
    }

}

void dfs(int now,int lst) {
    se[now].insert(c[now]);
    for (int nxt:e[now]) {
        if (nxt==lst) continue;
        dfs(nxt,now);
        for (int x:se[nxt]) se[now].insert(x);
    }
    int mex=0;
    while (se[now].count(mex)) mex++;
    t+=mex;
}
void dfs1(int now) {
    if (now==n+1) {
        t=0;
        dfs(1,0);
        ans=max(t,ans);
        for (int i=1;i<=n;i++) se[i].clear();
        return ;
    }
    for (int i=0;i<n;i++) c[now]=i,dfs1(now+1);
}
void solve() {
    cin>>n>>m;
    for (int i=1;i<=n;i++) e[i].clear();
    for (int i=2;i<=n;i++) {
        int j;cin>>j;
        f[i]=j;
        e[i].push_back(j);
        e[j].push_back(i);
    }
    ans=0;
    dep[0]=-1;
    init(1,0);
    dfs1(1);
    cout<<ans<<endl;
}


int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    //ios::sync_with_stdio(0);
    ll t=1;
    cin>>t;
    while (t--) solve();
}
