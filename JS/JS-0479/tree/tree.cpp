#include<bits/stdc++.h>
using namespace std;
const int maxn = 8010;
const int maxm = 810;
int dp[maxn],p[maxn],sz[maxn],dep[maxn],s[maxn],n,m,ans;
vector<int> g[maxn];

void dfs(int u){
    for(auto v : g[u]){
        dep[v] = dep[u]+1;
        dfs(v);
        sz[u] += sz[v];
        s[u] = max(s[u],sz[v]);
    }
    s[dep[u]] = max(s[dep[u]],sz[u]);
}

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    cin>>t;
    while(t--){
        //for(int i = 1;i<=n;i++)
            //dp[i] = 1;
        memset(s,0,sizeof(s));
        for(int i = 0;i<=n;i++)
            g[i].clear();
        ans = 0;
        cin>>n>>m; m++;
        g[0].push_back(1);
        for(int i = 2;i<=n;i++){
            cin>>p[i];
            g[p[i]].push_back(i);
        }
        for(int i = 1;i<=n;i++)
            sz[i] = 1;
        dep[1] = 1; dfs(1);
        for(int i = 1;i<=m;i++)
            ans += s[i];
        cout<<ans<<"\n";
        //for(int i = 1;i<=n;i++) cout<<sz[i]<<" \n"[i == n];
        //for(int i = 1;i<=m;i++) cout<<s[i]<<" \n"[i == m];
    }
    return 0;
}