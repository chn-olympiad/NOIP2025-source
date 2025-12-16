#include<bits/stdc++.h>
#define int long long 

const int N=8010;

using namespace std;

int T;

int n,m,fa[N],ans;

int d[N],s[N],w[N];

int tot,lnk[N];

int vis[N];

struct edge{
    int to,nxt;
}e[N];

inline int read(){
    int ret=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
    return ret*f;
}

void add_e(int x,int y){
    e[++tot]=(edge){y,lnk[x]};
    lnk[x]=tot;
}

void dfs1(int u,int dep){
    d[u]=dep;
    int cnt=0;
    int mx=0;
    for(int i=lnk[u];i;i=e[i].nxt){
        int v=e[i].to;
        if(!s[v])w[v]=cnt,cnt++;
        else dfs1(v,dep+1);
        mx=max(mx,w[v]);
    }
    w[u]=mx+1;
}


void dfs2(int u){
    vis[w[u]]=1;
    for(int i=lnk[u];i;i=e[i].nxt){
        int v=e[i].to;
        dfs2(v);
    }
}

void _solve(){
    n=read(),m=read();
    tot=0;
    ans=0;
    for(int i=1;i<=n;i++)lnk[i]=0,s[i]=0;
    for(int i=2;i<=n;i++){
        int x=read();
        fa[i]=x;
        s[x]=1;
    }
    for(int i=2;i<=n;i++)add_e(fa[i],i);
    dfs1(1,0);
    // for(int i=1;i<=n;i++)printf("%lld ",w[i]);
    // printf("\n");
    for(int i=1;i<=n;i++){
        for(int j=0;j<=n;j++)vis[j]=0;
        dfs2(i);
        for(int j=0;j<=n;j++){
            if(!vis[j]){
                ans+=j;
                break;
            }
        }
    }
    printf("%lld\n",ans);
}

signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--)_solve();
    return 0;
}