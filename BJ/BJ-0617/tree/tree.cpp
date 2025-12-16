#include<bits/stdc++.h>
using namespace std; using LL=int64_t; using LD=long double;
#define f(i,a,b) for(int i=(a),E##i=(b);i<=E##i;++i)
#define fr(i,a,b) for(int i=(a),E##i=(b);i>=E##i;--i)
#define fu(i,a,b) for(int i=(a),E##i=(b);i<E##i;++i)
#define endl '\n'
constexpr LL LINF=0x3f3f3f3f3f3f3f3f;
constexpr int INF=0x3f3f3f3f;
auto freo(string name){
    string in=name+".in";
    string out=name+".out";
    return make_pair(
        freopen(in.c_str(),"r",stdin),
        freopen(out.c_str(),"w",stdout)
    );
}
int n,m;vector<int>sz,p;
vector<vector<int>>e,dp;
void dfs(int u){
    // cerr<<u<<endl;
    vector<int>g{0};
    for(int v:e[u]){
        dfs(v),sz[u]+=sz[v];
        int mx=*max_element(dp[v].begin(),dp[v].end());
        dp[u].resize(sz[u]);
        fr(j,sz[u]-sz[v]-1,0)dp[u][j+sz[v]]=max(dp[u][j+sz[v]],dp[u][j]),dp[u][j]+=mx;
        fu(i,0,g.size())fu(j,0,dp[v].size())
            dp[u][i+j]=max(dp[u][i+j],g[i]+dp[v][j]);
        g.resize(sz[u]);
        fr(j,sz[u]-sz[v]-1,0)g[j+sz[v]]=max(g[j+sz[v]],g[j]),g[j]+=mx;
    }
    dp[u].insert(dp[u].begin(),0);
    // assert((int)(dp[u].size())==sz[u]+1);
    f(i,1,sz[u])dp[u][i]+=i;
}
void solve(){
    // cerr<<"solve():"<<endl;
    cin>>n>>m;
    e.assign(n+1,vector<int>());
    dp.assign(n+1,vector<int>{0});
    sz.assign(n+1,1),p.resize(n+1);
    f(i,2,n)cin>>p[i],e[p[i]].emplace_back(i);
    dfs(1);
    int ans=*max_element(dp[1].begin(),dp[1].end());
    cout<<ans<<endl;
}
signed main(){
    freo("tree");
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int t;cin>>t;while(t--)solve();
}