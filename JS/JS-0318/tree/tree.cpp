#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int h[N],e[N*2],ne[N*2],idx;
int n,m;
int d[N],sz[N];
int f[N],g[N];
int son[N],cnt=0;
void add(int a,int b)
{
    ne[idx]=h[a],e[idx]=b,h[a]=idx++;
}
void dfs(int u,int fa)
{
    sz[u]=1;
    d[u]=d[fa]+1;
    int maxx=0;
    for(int i=h[u];~i;i=ne[i]){
        int j=e[i];
        dfs(j,u);
        sz[u]+=sz[j];
        maxx=max(maxx,g[j]);
    }
    g[u]=sz[u]+maxx;
    cnt=0;
    for(int i=h[u];~i;i=ne[i]){
        son[cnt++]=e[i];
    }
    for(int i=0;i<(1<<cnt);i++){
        maxx=0;
        int now=0;
        for(int j=0;j<cnt;j++){
            if(i&(1<<j)){
                now+=f[son[j]];
            }else{
                maxx=max(maxx,g[son[j]]);
                now+=sz[son[j]];
            }
        }
        now+=maxx;
        f[u]=max(f[u],now+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--){
        memset(h,-1,sizeof h),idx=0;
        memset(f,0,sizeof f);
        memset(g,0,sizeof g);
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++){
            int fa;
            scanf("%d",&fa);
            add(fa,i);
        }
        if(m<=1){
            printf("%d\n",(n==1?1:n+1));
            continue;
        }
        dfs(1,0);
        printf("%d\n",f[1]);
    }
    return 0;
}
