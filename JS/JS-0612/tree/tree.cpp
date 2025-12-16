#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=15;
int fa[N],siz[N],a[N],ans;
int T,n,m;
bool f[N][N];
vector<int>e[N];
void dfs1(int u){
    siz[u]=1;
    for(int i=0;i<e[u].size();++i){
        int v=e[u][i];
        dfs1(v);
        siz[u]+=siz[v];
    }
}
int dfs3(int u){
    int sum=0;
    f[u][a[u]]=1;
    for(int i=0;i<e[u].size();++i){
        int v=e[u][i];
        sum+=dfs3(v);
        for(int j=0;j<n;++j) f[u][j]|=f[v][j];
    }
    for(int j=0;j<=n;++j){
        if(!f[u][j]){
            sum+=j;
            break;
        }
    }
    return sum;
}
void dfs2(int k){
    if(k==n+1){
        for(int i=1;i<=n;++i)
            for(int j=0;j<n;++j)
                f[i][j]=0;
        ans=max(ans,dfs3(1));
        return;
    }
    for(int i=0;i<n;++i){
        a[k]=i;
        dfs2(k+1);
    }
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        ans=0;
        for(int i=2;i<=n;++i){
            scanf("%lld",&fa[i]);
            e[fa[i]].push_back(i);
        }
        dfs1(1);
        dfs2(1);
        printf("%lld\n",ans);
        for(int i=1;i<=n;++i) e[i].clear();
    }
    return 0;
}
