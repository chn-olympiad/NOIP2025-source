#include<bits/stdc++.h>
using namespace std;
const int N=1e4+4;
vector<int> t[N];
int dp[N],p[N],n,m;
int T;
void dfs(int u){
    for(int i=0;i<(int)t[u].size();i++){
        int v=t[u][i];
        dfs(v);
        dp[u]=max(dp[u],dp[v]+1);
    }
}
void work(){
    memset(dp,0,sizeof(dp));
    memset(p,0,sizeof(p));
    for(int i=1;i<=N-2;i++) t[i].clear();
    int ans=0;
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        cin>>p[i];
        t[p[i]].push_back(i);
    }
    dfs(1);
    for(int i=1;i<=n;i++){
        ans+=dp[i]+1;
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while(T--){
        work();
    }
    return 0;
}