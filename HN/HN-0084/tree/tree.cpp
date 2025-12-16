#include<bits/stdc++.h>
using namespace std;
#define getchar() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1<<21,stdin)),p1==p2?EOF:*p1++)
char buf[1<<23],*p1=buf,*p2=buf;
int read(){char c=getchar();int p=0,flg=1;while(c<'0'||c>'9'){if(c=='-') flg=-1;c=getchar();}while(c>='0'&&c<='9'){p=p*10+c-'0';c=getchar();}return p*flg;}
int T,n,m,a[8010],f[365][365][365],Umx[365][365],Vmx[365][365],g[365][365],siz[8010];bool vis[8010][8010];vector<int>e[8010];
void solve(){
    n=read();m=read();for(int i=1;i<=n;i++) e[i].clear();for(int i=2;i<=n;i++) e[read()].push_back(i);
    function<void(int)>dfs=[&](int u){
        for(int i=0;i<=n+1;i++) for(int j=0;j<=n;j++) f[u][i][j]=g[i][j]=-1e9;
        f[u][1][0]=1;f[u][0][1]=0;
        siz[u]=1;
        for(auto v:e[u]){
            dfs(v);
            for(int i=0;i<=max(siz[u],siz[v])+1;i++) for(int j=0;j<=siz[u];j++){
                Umx[i][j]=f[u][i][j];
                if(i) Umx[i][j]=max(Umx[i][j],Umx[i-1][j]+1);
            }
            for(int i=0;i<=siz[v]+1;i++) for(int j=0;j<=siz[v];j++){
                Vmx[i][j]=f[v][i][j];
                if(i) Vmx[i][j]=max(Vmx[i][j],Vmx[i-1][j]);
            }
            for(int i=0;i<=siz[u]+1;i++) for(int j=0;j<=siz[u];j++) if(f[u][i][j]>=0) for(int k=0;k<=siz[v];k++) for(int l=0;l<=j+k;l++){
                g[i+l][j+k-l]=max(g[i+l][j+k-l],f[u][i][j]+Vmx[min(i,siz[v]+1)][k]+l);
            }
            for(int i=0;i<=siz[v]+1;i++) for(int j=0;j<=siz[v];j++) if(f[v][i][j]>=0) for(int k=0;k<=siz[u];k++) for(int l=0;l<=j+k;l++){
                g[i+l][j+k-l]=max(g[i+l][j+k-l],f[v][i][j]+Umx[i][k]+l);
            }
            siz[u]+=siz[v];
            for(int i=0;i<=siz[u]+1;i++) for(int j=0;j<=siz[u];j++) f[u][i][j]=g[i][j],g[i][j]=-1e9;
        }
        // for(int i=0;i<=siz[u]+1;i++) for(int j=0;j<=siz[u];j++) f[u][i][j]+=i;
    };dfs(1);int ans=0;for(int i=0;i<=n+1;i++) for(int j=0;j<=n;j++) ans=max(ans,f[1][i][j]);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    T=read();while(T--) solve();
    return 0;
}