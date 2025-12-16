#include<bits/stdc++.h>
using namespace std;
const int N=367,M=2e4+7;
int T,n,m,siz[M];
int ls[M],nx[M],to[M],cnt;
using ll=long long;
ll f[N][N][N],g[N][N];
void ckmax(ll &a,ll b){if(b>a)a=b;}
void calc(int u,int fa){
    siz[u]=1;
    f[u][0][1]=f[u][1][0]=0;
    for(int i=ls[u];i;i=nx[i]){
        int v=to[i];
        if(v==fa) continue;
        calc(v,u);
        for(int j=0;j<=siz[u]+siz[v];++j)for(int k=0;k<=siz[u]+siz[v];++k)
            g[j][k]=-1;
        for(int j=0;j<=siz[u];++j)for(int k=0;k<=siz[u];++k){
            if(f[u][j][k]==-1)
                continue;
            for(int l=0;l<=siz[v];++l)for(int p=0;p<=siz[v];++p){
                if(f[v][l][p]==-1)
                    continue;
                ckmax(g[max(j,l)][k+p],f[u][j][k]+f[v][l][p]);
            }
        }
        siz[u]+=siz[v];
        for(int j=0;j<=siz[u];++j)for(int k=0;k<=siz[u];++k){
            f[u][j][k]=g[j][k];
            g[j][k]=-1;
        }
    }
    for(int j=0;j<=siz[u];++j)for(int k=0;k<=siz[u];++k)if(k>0&&f[u][j][k]!=-1)
        ckmax(f[u][j+1][k-1],f[u][j][k]);
    for(int j=0;j<=siz[u];++j)for(int k=0;k<=siz[u];++k)if(f[u][j][k]!=-1)
        f[u][j][k]+=j;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)
        ls[i]=0;
    cnt=0;
    for(int i=1;i<=n;++i)for(int j=0;j<=n;++j)for(int k=0;k<=n;++k)
        f[i][j][k]=-1;
    for(int i=2,fa;i<=n;++i){
        cin>>fa;
        nx[++cnt]=ls[fa],ls[fa]=cnt,to[cnt]=i;
    }
    calc(1,0);
    ll ans=0;
    for(int i=0;i<=n;++i)for(int j=0;j<=n;++j)if(f[1][i][j]!=-1)
        ans=max(ans,f[1][i][j]);
    cout<<ans<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    cin>>T;
    while(T--) solve();
    return 0;
}