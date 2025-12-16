#include<bits/stdc++.h>
#define reg register
#define int long long
inline int read(){
    reg int x=0,k=1; reg char ch=getchar();
    while (ch<'0'||ch>'9') (ch=='-')&&(k=-1),ch=getchar();
    while (ch>='0'&&ch<='9') x=x*10+ch-'0',ch=getchar();
    return x*k;
}
inline bool cmax(reg int &x,reg int y){return x<y?x=y,1:0;}
inline int max(reg int x,reg int y){return x>y?x:y;}
const int N=8010,INF=1e18;
int n,val[N],m,sz[N],f[400][400][400],tmp[400][400];
std::vector<int> G[N];
void dfs(reg int u){
    sz[u]=1;
    memset(f[u],-0x3f,sizeof(f[u]));
    f[u][0][1]=f[u][1][0]=0;
    for (auto v:G[u]){
        dfs(v);
        for (reg int i=0;i<=sz[u]+sz[v];i++) for (reg int j=0;j<=sz[u]+sz[v];j++) tmp[i][j]=-INF;
        for (reg int j=0;j<=sz[u];j++) for (reg int y=0;y<=sz[v];y++){
            reg int mx1=-INF,mx2=-INF;
            for (reg int i=0;i<=max(sz[u],sz[v]);i++){
                cmax(mx1,f[u][i][j]),cmax(mx2,f[v][i][y]);
                cmax(tmp[i][j+y],f[u][i][j]+mx2);
                cmax(tmp[i][j+y],f[v][i][y]+mx1);
            }
        }
        for (reg int i=0;i<=sz[u]+sz[v];i++) for (reg int j=0;j<=sz[u]+sz[v];j++) f[u][i][j]=tmp[i][j];
        sz[u]+=sz[v];
    }
    for (reg int i=0;i<=sz[u];i++) for (reg int j=0;j<=sz[u];j++) tmp[i][j]=-INF;
    for (reg int i=sz[u];i>=0;i--) for (reg int j=sz[u];j>=0;j--)
        for (reg int x=0;x<=j;x++) cmax(tmp[i+x][j-x],f[u][i][j]+i+x);
    for (reg int i=0;i<=sz[u];i++) for (reg int j=0;j<=sz[u];j++) f[u][i][j]=tmp[i][j];
}
namespace sub1{
    // void Dfs(reg int u){
    //     sz[u]=1;
    //     memset(f[u],-0x3f,sizeof(f[u]));
    //     f[u][0][1]=f[u][1][0]=0;
    //     for (auto v:G[u]){
    //         Dfs(v);
    //         for (reg int i=0;i<=sz[u]+sz[v];i++) for (reg int j=0;j<=min(sz[u]+sz[v],m);j++) tmp[i][j]=-INF;
    //         for (reg int j=0;j<=min(sz[u],m);j++) for (reg int y=0;y<=min(sz[v],m);y++){
    //             reg int mx1=-INF,mx2=-INF;
    //             for (reg int i=0;i<=max(sz[u],sz[v]);i++){
    //                 cmax(mx1,f[u][i][j]),cmax(mx2,f[v][i][y]);
    //                 cmax(tmp[i][j+y],f[u][i][j]+mx2);
    //                 cmax(tmp[i][j+y],f[v][i][y]+mx1);
    //             }
    //         }
    //         for (reg int i=0;i<=sz[u]+sz[v];i++) for (reg int j=0;j<=sz[u]+sz[v];j++) f[u][i][j]=tmp[i][j];
    //         sz[u]+=sz[v];
    //     }
    //     for (reg int i=0;i<=sz[u];i++) for (reg int j=0;j<=sz[u];j++) tmp[i][j]=-INF;
    //     for (reg int i=sz[u];i>=0;i--) for (reg int j=sz[u];j>=0;j--)
    //         for (reg int x=0;x<=j;x++) cmax(tmp[i+x][j-x],f[u][i][j]+i+x);
    //     for (reg int i=0;i<=sz[u];i++) for (reg int j=0;j<=sz[u];j++) f[u][i][j]=tmp[i][j];
    // }   
    inline void main(){
        reg int ans=0;
        for (reg int i=n;i;i--){
            reg int mx=0;
            for (auto v:G[i]) cmax(mx,val[v]);
            if (!G[i].empty()) val[i]=mx+G[i].size(),ans++;
            ans+=val[i];
        }
        ans++;
        printf("%lld\n",ans);
    }
}
inline void work(){
    n=read(),m=read();
    for (reg int i=1;i<=n;i++) G[i].clear(),val[i]=0;
    for (reg int i=2;i<=n;i++) G[read()].push_back(i);
    if (n<=360){
        dfs(1);
        reg int ans=-INF;
        for (reg int i=0;i<=n;i++) cmax(ans,f[1][i][0]);
        printf("%lld\n",ans);
    }
    else sub1::main();
}
signed main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    for (reg int _=read();_--;) work();
    return 0;
}