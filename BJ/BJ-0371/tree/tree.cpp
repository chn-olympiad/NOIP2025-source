#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define pb push_back
using namespace std;
constexpr int N=8005;
typedef long long ll;
int n,m,fa[N];
vector<int> e[N],son[N];
int ans;
int a[N],tot;
int w[N];
inline void dfs1(int u){
    for(int v:e[u]){
        dfs1(v);
        for(int x:son[v])son[u].pb(x);
    }
    a[++tot]=u;
    son[u].pb(u);
}
int buc[N];
inline void dfs2(int d){
    if(d>n){
        // rep(i,1,n)cout<<w[i]<<" ";cout<<"\n";
        int the=0;
        rep(i,1,n){
            fill(buc,buc+n+3,0);
            for(int x:son[i])buc[w[x]]++;
            rep(j,0,n)if(!buc[j]){the+=j;break;}
        }
        ans=max(ans,the);
        return;
    }
    int lim;
    int u=a[d];
    lim=0;
    for(int v:e[u])lim=max(lim,w[v]+1);
    lim=min(lim,n-1);
    rep(i,lim,n-1){
        w[u]=i;
        dfs2(d+1);
    }
}
inline void mian(){
    cin>>n>>m;
    rep(i,1,n)e[i].clear(),son[i].clear();
    tot=0;
    rep(i,2,n)cin>>fa[i],e[fa[i]].pb(i);
    dfs1(1);
    // rep(i,1,n)cout<<a[i]<<" ";cout<<'\n';
    ans=0;
    dfs2(1);
    cout<<ans<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;cin>>T;
    while(T--)mian();
    return 0;
}