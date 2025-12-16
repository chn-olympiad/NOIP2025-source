#include<bits/stdc++.h>
#define ll long long
#define mxn 8003
#define md 1000000007
#define pb push_back
#define mkp make_pair
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define rept(i,a,b) for(int i=(a);i<(b);++i)
#define drep(i,a,b) for(int i=(a);i>=(b);--i)
using namespace std;
inline int read(){
    int x=0;bool fl=0;char c=getchar();
    while(!isdigit(c)){if(c=='-')fl=1;c=getchar();}
    while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return fl?-x:x;
}
int T,n,m,tot,ans,fa[mxn],ft[mxn],d[mxn],dfn[mxn],c[400][400];
vector<int>g[mxn];
void dfs(int x){
    int sz=1;
    for(int i:g[x]){
        dfs(i);
        sz+=d[dfn[i]];
    }
    dfn[x]=++tot;
    d[tot]=sz;
}
void dfs1(int x,int s){
    if(s+d[x]<=ans)return;
    if(x>n){
        ans=max(ans,s);
        return;
    }
    rept(i,0,n)if(!c[x][i]){
        for(int j=x;j;j=ft[j])c[j][i]++;
        int v=0;
        while(c[x][v])v++;
        dfs1(x+1,s+v);
        for(int j=x;j;j=ft[j])c[j][i]--;
    }
}
void solve(){
    n=read(),m=read();
    rep(i,1,n)g[i].clear();
    rep(i,2,n)fa[i]=read(),g[fa[i]].pb(i);
    tot=0;
    dfs(1);
    rep(i,2,n)ft[dfn[i]]=dfn[fa[i]];
    d[n+1]=0;
    drep(i,n,1)d[i]+=d[i+1];
    ans=0;
    dfs1(1,0);
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T=read();
    while(T--)solve();
    return 0;
}