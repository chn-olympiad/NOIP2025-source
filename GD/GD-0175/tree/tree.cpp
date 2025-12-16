#include<bits/stdc++.h>
#define FILE(str) freopen(str".in","r",stdin),freopen(str".out","w",stdout)
const int MAXN=8005,MAXM=805;
int n,m;
std::vector <int> edge[MAXN];
namespace Sub1{
    int a[MAXN],ans;
    std::bitset <805> tr[MAXN];
    int cnt(0),Ans(0);
    inline void calc(int u){
        for(int j=0;j<=800;j++) tr[u][j]=0;
        tr[u][a[u]]=1;
        for(auto &v:edge[u]){
            calc(v);
            tr[u]|=tr[v];
        }
        for(int j=0;j<=800;j++) if(tr[u][j]==0){ans+=j;break;}
    }
    inline void dfs(int u){
        for(int i=0;i<=m;i++){
            a[u]=i;
            if(u==n){
                ans=0;
                calc(1);
                Ans=std::max(Ans,ans);
                continue;                
            }
            dfs(u+1);
        }
    }
    inline void solve(){
        ans=Ans=cnt=0;
        dfs(1);
        printf("%d\n",Ans);
    }
}
int son[MAXN],siz[MAXN];
int dp[MAXN][MAXN],pre[MAXN][MAXN];
inline void dfs(int u){
    siz[u]=1,son[u]=0;
    for(auto &v:edge[u]){
        dfs(v);
        siz[u]+=siz[v];
        if(siz[v]>siz[son[u]]) son[u]=v;
    }
    for(int i=0;i<=n;i++) dp[u][i]=pre[u][i]=0;
    dp[u][0]=1;
    if(!son[u]) return;
    for(int i=1;i<=n;i++) dp[u][i]=dp[son[u]][i-1]+i+1;
    for(auto &v:edge[u]){
        if(v==son[u]) continue;
        for(int i=1;i<=n;i++) dp[u][i]+=pre[v][i-1];
    }
    for(int i=1;i<=n;i++) pre[u][i]=std::max(pre[u][i-1],dp[u][i]);
}
inline void solve(){
    scanf("%d%d",&n,&m);
    m=n;
    for(int i=1;i<=n;i++) edge[i].clear();
    for(int i=2;i<=n;i++){
        int father;scanf("%d",&father);
        edge[father].emplace_back(i);
    }
    if(n<=7) return Sub1::solve();
    dfs(1);
    int ans(0);
    for(int i=0;i<=m;i++) ans=std::max(ans,dp[1][i]);
    printf("%d\n",ans);
}
signed main(){
    FILE("tree");
    int T;scanf("%d",&T);
    while(T--) solve();
}