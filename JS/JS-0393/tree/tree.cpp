#include<bits/stdc++.h>
#define int long long
#define N 8005
using namespace std;
int fa[N],x[N],L[N],R[N],dfn[N],cnt[N],tot=0,res,ans,n,m;
vector<int>G[N];
void dfs(int u){
    L[u]=++tot;
    dfn[tot]=u;
    for(int i=0;i<G[u].size();i++)dfs(G[u][i]);
    R[u]=tot;
    int now=0;
    for(int i=0;i<n;i++)cnt[i]=0;
    for(int i=L[u];i<=R[u];i++){
        cnt[x[dfn[i]]]++;
        while(cnt[now])now++;
    }
    res+=now;
    return;
}
void solve(int u){
    if(u>n){
        tot=0;
        res=0;
        dfs(1);
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<n;i++){
        x[u]=i;
        solve(u+1);
    }
    return;
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%lld",&T);
    while(T--){
        ans=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)G[i].clear();
        for(int i=2;i<=n;i++){
            scanf("%lld",&fa[i]);
            G[fa[i]].push_back(i);
        }
        solve(1);
        printf("%lld\n",ans);
    }
    return 0;
}
/*
broken chronograph
late autumn night's dream
starry road to tomorrow
dice in pot
from down till dusk
no news was good news
home,sweet home
slight light,slight hope
moonlight sorcery
my happinese
evidence of existance
        -- Chtholly Nota Seniorious
*/