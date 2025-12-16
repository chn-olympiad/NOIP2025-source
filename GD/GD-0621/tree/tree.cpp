#include <iostream>
#include <cstring>
using namespace std;
inline int read(){
    int x=0,flg=0; char ch=getchar();
    while(ch<'0' || ch>'9'){if(ch=='-') flg=1; ch=getchar();}
    while(ch>='0' && ch<='9') x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
    return flg ? ~(x-1) : x;
}

typedef long long ll;
const int N=5e3+5,M=8e2+5;
struct edge{
    int to,nxt;
}e[N<<2];
int t;
int n,m;
int head[N],top;
int fa[N],d[N],sz[N],mxd[N],son[N];
int f[N][M];

void add(int u,int v){
    e[++top]={v,head[u]};
    head[u]=top;
}

void init(int u,int dep=0){
    d[u]=dep,sz[u]=1,mxd[u]=dep,son[u]=0;
    for(int i=head[u]; i; i=e[i].nxt){
        int v=e[i].to;
        init(v,dep+1);
        sz[u]+=sz[v];
        if(mxd[v]>mxd[son[u]]) mxd[u]=mxd[v],son[u]=v;
    }
}

int dfs(int u,int isl=0){
    if(!son[u]) return max(1,d[u]);
    int ans=0;
    for(int i=head[u]; i; i=e[i].nxt){
        int v=e[i].to;
        if(v==son[u]) continue;
        ans+=dfs(v);
    }
    return isl ? dfs(son[u],1)+(mxd[u]-d[u])+max(ans,(sz[u]-sz[son[u]])*d[u]) : max(dfs(son[u])+ans,sz[u]*d[u]);
}

// void dfs(int u){
//     if(son[u]) dfs(son[u]);
//     else return f[u][0]=d[u],f[u][1]=1,void();
//     for(int j=0; j<=mxd[u]-d[u]+1; j++)
//         for(int k=0; k<=j; k++)
//             f[u][j]=f[son[u]][k]+(sz[son[u]]-j)*d[u];
//     for(int i=head[u]; i; i=e[i].nxt){
//         int v=e[i].to;
//         if(v==son[u]) continue;
//         dfs(v);
//         for(int j=0; j<=mxd[u]-d[u]+1; j++)
//             for(int k=0; k<=min(j,mxd[v]-d[v]+1); k++)
//                 f[u][j]=max(f[u][j],max(f[u][j-k]+f[v][k],f[u][j]+(sz[v]-k)*d[u]));
//     }
// }

int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    t=read();
    while(t--){
        top=0;
        memset(head,0,sizeof(head));
        n=read(),m=read();
        for(int i=2; i<=n; i++){
            fa[i]=read();
            add(fa[i],i);
        }
        init(1);
        printf("%d\n",dfs(1,1));
        // for(int i=1; i<=n; i++,puts(""))
        //     for(int j=0; j<=5; j++)
        //         printf("%d ",f[i][j]);
        // int ans=0;
        // for(int i=0; i<=mxd[1]+1; i++)
        //     ans=max(ans,f[1][i]);
        // printf("%d\n",ans);
    }
    return 0;
}
