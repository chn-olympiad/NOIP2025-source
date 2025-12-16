#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
#define pop __builtin_popcount
using namespace std;

const int N=14;
int T,n,m,f[N][1<<13],sz[N];
vector<int>e[N];

void dfs(int u){
    sz[u]=1;
    for(int i=0;i<(1<<n);i++)f[u][i]=(pop(i)!=1?-1e9:0);
    int g[1<<n];
    for(int v:e[u]){
        dfs(v);sz[u]+=sz[v];
        for(int i=0;i<(1<<n);i++){
            g[i]=-1e9;
            if(pop(i)<=sz[u]){
                for(int j=i;j;j=(j-1)&i)
                    g[i]=max(g[i],f[u][j]+f[v][i^j]);
            }
        }
        for(int i=0;i<(1<<n);i++)f[u][i]=g[i];
    }
    for(int i=0;i<(1<<n);i++)
        for(int j=0;j<=n;j++)if(i>>j&1^1){f[u][i]+=j;break;}
    for(int i=0;i<n;i++)
        for(int j=0;j<(1<<n);j++)
            if(j>>i&1^1)f[u][j]=max(f[u][j],f[u][j^(1<<i)]);
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)e[i].clear();
    for(int i=2,j;i<=n;i++)scanf("%d",&j),e[j].push_back(i);
    dfs(1);
    printf("%d\n",f[1][0]);     
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)solve();
    return 0;
}