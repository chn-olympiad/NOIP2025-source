#include<bits/stdc++.h>
// bool st;
#define For(i,s,t) for(int i=(s);i<=(t);++i)
#define Down(i,s,t) for(int i=(s);i>=(t);--i)
#define eps 1e-6
#define inf 0x3f3f3f3f
#define Inf 4e18
#define ls (i<<1)
#define rs (i<<1|1)
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef pair<int,int> pii;
char buf[1<<20],*p1,*p2;
#define gc() (p1==p2 ? p2=buf+fread(p1=buf,1,1<<20,stdin),p1==p2 ? EOF : *p1++ : *p1++)
#define read() ({\
    int x=0,f=1;\
    char c=gc();\
    while(c<'0' || '9'<c) f=(c=='-' ? -1 : 1),c=gc();\
    while('0'<=c && c<='9') x=(x<<1)+(x<<3)+(c&15),c=gc();\
    x*f;\
})
inline int max(int x,int y){return x>y ? x : y;}
inline int min(int x,int y){return x<y ? x : y;}
inline ll max(ll x,ll y){return x>y ? x : y;}
inline ll min(ll x,ll y){return x<y ? x : y;}
const int N=20,M=(1<<18)+50;
int T,n,m,sz[N];
struct Edge{int from,to;}e[N];
int num,h[N],fa[N];
void add(int f,int t){e[++num]=Edge{h[f],t},h[f]=num;}
int f[N][M],g[M];
bool vis[N][M],vis1[M];
// void dfs0(int u){
//     sz[u]=1;
//     for(int i=h[u];i;i=e[i].from){
//         int v=e[i].to;
//         dfs0(v);
//         sz[u]+=sz[v];
//     }
// }
int lim,mex[M];
void dfs(int u){
    for(int i=h[u];i;i=e[i].from){
        int v=e[i].to;
        dfs(v);
    }
    For(i,0,lim)
        f[u][i]=vis[u][i]=0;
    vis[u][0]=1;
    for(int i=h[u];i;i=e[i].from){
        int v=e[i].to;
        For(j,0,lim)
            if(vis[v][j])
                For(k,0,lim)
                    if(vis[u][k]){
                        g[j|k]=max(f[u][k]+f[v][j],g[j|k]);
                        vis1[j|k]=1;
                    }
        For(j,0,lim){
            f[u][j]=max(f[u][j],g[j]),g[j]=0;
            vis[u][j]|=vis1[j],vis1[j]=0;
        }
    }
    // printf("%d\n",u);
    // For(j,0,lim)
    //     printf("! %d %d %d\n",j,f[u][j],vis[u][j]);
    For(i,0,lim)
        For(j,0,n-1)
            if(vis[u][i]){
                g[i|(1<<j)]=max(g[i|(1<<j)],f[u][i]);
                vis1[i|(1<<j)]=1;
            }
    For(j,0,lim){
        f[u][j]=max(f[u][j],g[j]),g[j]=0;
        vis[u][j]|=vis1[j],vis1[j]=0;
    }
    // printf("%d\n",u);
    // For(j,0,lim)
    //     printf("! %d %d %d\n",j,f[u][j],vis[u][j]);
    For(i,0,lim) 
        if(vis[u][i])
            f[u][i]+=mex[i];
}
void solve(){
    n=read(),m=read();
    num=0;
    For(i,1,n) h[i]=0;
    int u,v;
    For(i,2,n) fa[i]=read(),add(fa[i],i);
    lim=(1<<n)-1;
    For(i,0,lim){
        mex[i]=0;
        For(j,0,n-1)
            if((i>>j)&1)
                ++mex[i];
            else
                break;
    }
    dfs(1);
    // For(i,1,n)
    //     For(j,0,lim)
    //         printf("%d %d %d %d\n",i,j,f[i][j],vis[i][j]);
    int ans=0;
    For(i,0,lim) 
        if(vis[1][i])
            ans=max(ans,f[1][i]);
    printf("%d\n",ans);
}
// bool ed;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--) solve();
    // cerr<<abs(&st-&ed)/1024/1024<<endl;
    return 0;
}