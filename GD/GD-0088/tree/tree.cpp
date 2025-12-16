#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define mems(arr,x) memset(arr,x,sizeof(arr))
#define memc(arr1,arr2) memcpy(arr1,arr2,sizeof(arr2))
using namespace std;
bool mem1;
const int maxn=8010;
namespace Graph{
    #define go(x,i) for(int i=head[x],t=e[i].to;i;i=e[i].nxt,t=e[i].to)
    int cnt=1;
    int head[maxn];
    struct edge{int nxt,to;}e[maxn<<1];
    inline void add(int u,int v){e[++cnt]={head[u],v};head[u]=cnt;}
    inline void adde(int u,int v){add(u,v);add(v,u);}
    void rebuild(){mems(head,0);cnt=1;}
}
using namespace Graph;
int n,m;
int tot,now,ans;
int a[maxn],st[maxn],fa[maxn],dep[maxn],dfsn[maxn],siz[maxn],rnk[maxn];
bool b[maxn];
void dfs(int x){
    if(now+x*n<=ans)    return;
    if(!x)  return ans=now,void();
    int mx=0;
    memset(b,0,sizeof(bool)*(n+5));
    for(int j=dfsn[x]+1;j<=dfsn[x]+siz[x]-1;j++)b[a[rnk[j]]]=true;
    while(b[mx])mx++;
    for(int i=st[x]+1;i<=n-dep[x];i++){
        a[x]=i;int stfa=st[fa[x]];
        int mxx=mx;
        if(i==mx)mxx++;now+=mxx;st[fa[x]]=max(st[fa[x]],a[x]);
        dfs(x-1);
        now-=mxx;
        st[fa[x]]=stfa;
    }
}
int mx[maxn];
void dfs1(int u,int ft){
    dfsn[u]=++tot;rnk[tot]=u;siz[u]=1;
    go(u,i){
        if(t==ft)   continue;
        dfs1(t,u);
        siz[u]+=siz[t];
    }
    mx[dep[u]]=max(mx[dep[u]],siz[u]);
}
bool mem2;
void MATT(){
    rebuild();mems(mx,0);
    scanf("%d%d",&n,&m);
    dep[1]=1;
    for(int i=2;i<=n;i++){int x;scanf("%d",&x);fa[i]=x;adde(i,x);dep[i]=dep[x]+1;}
    tot=now=ans=0;
    dfs1(1,0);
    if(n>10){
        ll out=0;
        for(int i=1;i<=n;i++)   out+=mx[i];
        printf("%lld\n",out);return;
    }
    fill(st+1,st+n+1,-1);
    dfs(n);
    printf("%d\n",ans);
}
int main(){
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    debug("%.2fMB\n",abs(&mem1-&mem2)/1024./1024);
    int T=1;scanf("%d",&T);while(T--)MATT();
}