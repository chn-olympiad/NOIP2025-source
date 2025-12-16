#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
    char ch=gc();
    for(;ch<'0'||ch>'9';ch=gc());
    for(x=0;ch>='0'&&ch<='9';ch=gc())
        x=(x<<1)+(x<<3)+(ch^48);
}
constexpr int _=365;
void Max(int &x,int y){x=x>y?x:y;}
int n,m;
std::vector<int>e[_];
int f[_][_][_],g[_][_],h[_][_],p[_][_],siz[_];
void dfs(int u){
    siz[u]=1;
    memset(f[u],-1,sizeof f[u]);
    f[u][0][1]=0;
    for(int v:e[u]){
        dfs(v);
        memset(g,-1,sizeof g);memset(h,-1,sizeof h);
        int tp=std::max(siz[u],siz[v]);
        for(int i=0;i<=tp;++i)for(int x=0;x<=siz[u];++x){
            if(i)g[i][x]=g[i-1][x];
            Max(g[i][x],f[u][i][x]);
        }
        for(int j=0;j<=tp;++j)for(int y=0;y<=siz[v];++y){
            if(j)h[j][y]=h[j-1][y];
            Max(h[j][y],f[v][j][y]);
        }
        memset(p,-1,sizeof p);
        for(int i=0;i<=tp;++i)
            for(int x=0;x<=siz[u];++x)for(int y=0;y<=siz[v];++y){
                if((~g[i][x])&&(~f[v][i][y]))Max(p[i][x+y],g[i][x]+f[v][i][y]);
                if((~f[u][i][x])&&(~h[i][y]))Max(p[i][x+y],f[u][i][x]+h[i][y]);
            }
        siz[u]+=siz[v];
        memcpy(f[u],p,sizeof p);
    }
    memset(g,-1,sizeof g);
    for(int i=0;i<=siz[u];++i)for(int x=0;x<=siz[u];++x)if(~f[u][i][x])
        for(int y=0;y<=x;++y)Max(g[i+y][x-y],f[u][i][x]);
    memset(f[u],-1,sizeof f[u]);
    for(int i=0;i<=siz[u];++i)for(int x=0;x<=siz[u];++x)if(~g[i][x])
        f[u][i][x]=g[i][x]+i;
}
void solve(){
    rd(n),rd(m);
    for(int i=1;i<=n;++i)e[i].clear();
    for(int i=2,x;i<=n;++i)rd(x),e[x].push_back(i);
    dfs(1);int ans=0;
    for(int i=0;i<=n;++i)for(int x=0;x<=n;++x)Max(ans,f[1][i][x]);
    printf("%d\n",ans);
}
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
    fio("tree");
    int T;rd(T);
    for(;T;--T)solve();
}