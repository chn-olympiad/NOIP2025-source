#include<bits/stdc++.h>
// #include<bits/extc++.h>
// #define int long long
#define ll long long
#define pii pair<int,int>
#define x first
#define y second
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
#define mkp make_pair
#define lowbit(x) (x&-x)
#define all(v) v.begin(),v.end()
#define debug(x) cerr<<#x<<' '<<x<<'\n';
using namespace std;
const int N = 1e6+5, mod = 1e9+7;
int p[N],rpr[N],n,m,res,zc;
vector<int> g[N];
// using namespace __gnu_pbds;
// tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update> tr;
int mex(bitset<15> bt) {
    rep(i,0,14) if(bt[i]==0) return i;
    return 15;
}
bitset<15> dfs1(int u,int fa) {
    bitset<15> now; now.reset();
    now[rpr[u]]=1;
    for(auto v:g[u]) {
        if(v==fa) continue;
        auto fk=dfs1(v,u);
        now|=fk;
    } zc+=mex(now);
    return now;
}
int dep[N],f[N],mn[N];
void rdfs(int u,int fa) {
    dep[u]=dep[fa]+1,f[u]=fa;
    for(auto v:g[u])
        if(v!=fa) rdfs(v,u);
}
vector<int> vc;
void dfs(int u) {
    if(u>=n) {
        zc=0;
        dfs1(1,0);
        // if(zc>res) {
        //     rep(i,1,n) cout<<rpr[i]<<" \n"[i==n];
        //     cout<<zc<<' '<<res<<'\n';
        // }
        res=max(res,zc);
        return;
    }
    int v=vc[u];
    rep(i,mn[u],n-1) {
        int ori=mn[f[v]];
        rpr[v]=i,mn[f[v]]=max(mn[f[v]],i+1),dfs(u+1);
        mn[f[v]]=ori;
    }
}
void solve() {
    res=0,vc.clear();
    cin>>n>>m;
    rep(i,1,n) g[i].clear(),rpr[i]=0,mn[i]=0;
    rep(i,2,n) cin>>p[i],g[p[i]].pb(i);
    rdfs(1,0);
    rep(i,1,n) vc.pb(i);
    sort(all(vc),[&](int a,int b){return dep[a]>dep[b];});
    dfs(0);
    cout<<res<<'\n';
}
signed main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T; cin>>T;
    while(T--) solve();
    return 0;
}
/*
    1. keep calm and trust urself.
    2. read the problems carefully.
    3. think twice code once, think once code forever.
    4. integer overflow, array size, devided by zero, file I/O.
    5. think about all the algorithms u've learnt.
    6. do not delete, use // instead.
    7. one mistake can't ruin ur test, but mental breakdown can.
    That one day, when we look back at where we started, we'll be amazed by how far we've comed.
    I'll never betray ur love.
*/