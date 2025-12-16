#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 8e3+3;

int n,sz[N];
vector<int> g[N];
vector<ll> dp[N];
ll f[N],nf[N];
// max sum

void dfs(int u){
    sz[u]=1;
    if (!g[u].size()){
        dp[u].push_back(1);
        dp[u].push_back(0);
        return;
    }
    for (auto v : g[u]){
        dfs(v);
        sz[u]+=sz[v];
    }
    for (int i=0; i<=sz[u]; i++){
        f[i]=nf[i]=0;
    }
    int sum=0;
    for (auto v : g[u]){
        for (int i=0; i<dp[v].size(); i++){
            // max=i
            if (dp[v][i]==0) continue;
            for (int j=0; j<=sum; j++){
                int nw=sum-j; // mex
                // new: i+1,nw
                int ad=sz[v]-max(0,i+1-nw);
                nf[j+ad]=max(nf[j+ad],f[j]+dp[v][i]);
                nf[j]=max(nf[j],f[j]+dp[v][sz[v]]);
                nf[j]=max(nf[j],f[j]);
            }
        }
        sum+=sz[v];
        for (int j=0; j<=sum; j++) f[j]=max(f[j],nf[j]),nf[j]=0;
    }
    dp[u].resize(sz[u]+1);
    for (auto &x : dp[u]) x=0;
    for (int j=0; j<=sum; j++){
        int nw=sum-j; // mex
        dp[u][nw]=max(dp[u][nw],f[j]+nw+1);
        if (nw) dp[u][nw-1]=max(dp[u][nw-1],f[j]+nw);
    }
}

void solve(){
    int _;
    cin>>n>>_;
    for (int i=1; i<=n; i++){
        g[i].clear();
        dp[i].clear();
    }
    for (int i=2; i<=n; i++){
        int fa;
        cin>>fa;
        g[fa].push_back(i);
    }
    dfs(1);
    ll ans=0;
    for (int i=0; i<=n; i++){
        ans=max(ans,dp[1][i]);
    }
    cout<<ans<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while (t--){
        solve();
    }
    return 0;
}

/*
- check int/long long
- check returns for functions
- check special cases
- check the mod
- check the memory limit and test it
- check the array bounds
- check n, m, x, y
- check minor mistakes such as +-1
- be patient and confident
*/