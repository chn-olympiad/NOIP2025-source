#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8e3+10;
int n,head[N],cnt,m,ans,vis[N],dp[N],st[N],top,w[N],now[N],res;
struct edge{int next,to;}e[N];
inline int in(){
    int f=1,k=0;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9') k=(k<<3)+(k<<1)+c-'0',c=getchar();
    return f*k;
}
void add(int u,int v){
    e[++cnt].next=head[u],e[cnt].to=v,head[u]=cnt;
}
void work(int u){
    if(!head[u])
    {
        now[u]=(1<<w[u]);
        if(w[u]==0) res++;
        return;
    }
    for(int i=head[u];i;i=e[i].next)
    {
        int v=e[i].to;
        work(v);
        now[u]|=now[v];
    }
    for(int i=0;i<n;i++)
    {
        if(now[u]&(1<<i))
        w[u]=i+1;
    }
    now[u]|=(1<<w[u]);
    int anss=0;
    for(int i=n-1;i>=0;i--)
    {
        if(!((now[u]>>i)&1))
        anss=i;
    }
    res+=anss;
}
void dfs(int dep){
    if(dep>top)
    {
        res=0;
        memset(now,0,sizeof(now));
        work(1);
        ans=max(ans,res);
        return;
    }
    for(int i=0;i<n;i++)
    {
        w[st[dep]]=i;
        dfs(dep+1);
        w[st[dep]]=0;
    }
}
void slove(){
    memset(vis,0,sizeof(vis));
    memset(head,0,sizeof(head));
    cnt=0,ans=0,top=0;
    n=in(),m=in();
    for(int i=2;i<=n;i++)
    {
        int fa=in();
        add(fa,i);
        vis[fa]=1;
    }
    for(int i=1;i<=n;i++)
    if(!vis[i])
    st[++top]=i;
    dfs(1);
    printf("%lld\n",ans);
}
signed main(){
    // freopen("1.in","r",stdin);freopen("1.out","w",stdout);
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    int T=in();
    while(T--)
    slove();
    return 0;
}