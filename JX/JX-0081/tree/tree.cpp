#include<bits/stdc++.h>
#define NOIP2025 using
#define RP namespace
#define plusplus std
NOIP2025 RP plusplus;
#define debug(x) cout<<"clock="<<clock()<<' '<<#x<<'='<<x<<'\n'
inline int rd(){int x=0,f=1;char ch=getchar();for(;!isdigit(ch);ch=getchar())if(ch=='-')f=-1;for(;isdigit(ch);ch=getchar())x=(x<<3)+(x<<1)+(ch^48);return x*f;}
constexpr int N=8005;
int n,m,a[N],fa[N],sz[N],LYR[N];
struct edge{int to,nxt;}e[N<<1];
int h[N],ecnt,ans=0,flag=1;
bitset<10>b;
void addedge(int u,int v){
    e[++ecnt]={v,h[u]};
    h[u]=ecnt;
}void dfs2(int u,int f){
    fa[u]=f;
    for(int i=h[u];i;i=e[i].nxt){
        int v=e[i].to;
        if(v==f)continue;
        dfs2(v,u);
    }
}void dfs3(int u){
    b[a[u]]=0;
    for(int i=h[u];i;i=e[i].nxt){
        int v=e[i].to;
        if(v==fa[u])continue;
        dfs3(v);
    }
}void dfs4(int lyr,int u,int f){
    sz[u]=1;
    for(int i=h[u];i;i=e[i].nxt){
        int v=e[i].to;
        if(v==f)continue;
        dfs4(lyr+1,v,u);
        sz[u]+=sz[v];
    }if(sz[u]==1){
        if(lyr==1)++ans;
    }else{
        if(lyr==1)ans+=sz[u]+1;
        else{
            int mx=0;
            for(int i=2;i<=n;++i)mx=max(mx,sz[i]);
            ans+=mx+1;
        }
    }
}void dfs(int lyr){
    if(lyr>n){
        dfs2(1,0);
        int sum=0;
        for(int i=1;i<=n;++i){
            b.set();
            dfs3(i);
            sum+=b._Find_first();
        }ans=max(ans,sum);
    }else for(int i=0;i<n;++i)a[lyr]=i,dfs(lyr+1);
}void solve(){
    n=rd(),m=rd();
    for(int i=2;i<=n;++i){
        int x=rd();
        addedge(i,x),addedge(x,i);
    }if(n<=7){
        dfs(1);
        cout<<ans<<'\n';
    }else if(m==1){
        cout<<n+1<<'\n';
    }else if(m==2){
        dfs4(0,1,0);
        cout<<ans<<'\n';
    }for(int i=1;i<=n;++i)a[i]=h[i]=fa[i]=0;
    ans=ecnt=0;
}signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=rd();
    while(T--)solve();
}
