#include<bits/stdc++.h>
using namespace std;
const int maxn=8000+7;

int f[maxn][maxn],tmp[maxn];

int n,m,fa[maxn],siz[maxn];
vector<int>e[maxn];
void dfs(int u){
    siz[u]=1;
    int sz=0;
    for(int v:e[u]){
        dfs(v);
        siz[u]+=siz[v];
    }
    if(!e[u].empty()){
        for(int i=0;i<=siz[e[u][0]];i++) f[u][i]=f[e[u][0]][i];
        sz=siz[e[u][0]];
        for(int i=1;i<e[u].size();i++){
            int v=e[u][i];
            for(int j=0;j<=sz;j++){
                for(int k=0;k<=siz[v];k++){
                    tmp[j+k]=max(tmp[j+k],f[u][j]+f[v][k]);
                }
            }
            sz+=siz[v];
            for(int j=0;j<=sz;j++) f[u][j]=tmp[j], tmp[j]=0;
        }
    }
    f[u][0]=0;
    for(int i=0;i<siz[u];i++){
        f[u][i+1]=max(f[u][i+1],f[u][i]+i+1);
    }
}
void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++) cin>>fa[i],e[fa[i]].push_back(i);
    dfs(1);
    int ans=0;
    for(int i=0;i<=n;i++) ans=max(ans,f[1][i]);
    cout<<ans<<'\n';
    // for(int i=1;i<=n;i++){
    //     for(int j=0;j<=siz[i];j++) cerr<<f[i][j]<<" \n"[j==siz[i]];
    // }
    for(int i=1;i<=n;i++) e[i].clear();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int T;cin>>T;
    while(T--){solve();}
    return 0;
}