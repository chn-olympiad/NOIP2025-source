#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pi=pair<int,int>;
#define fi first
#define se second
template<typename T>void debug(char *s,T x){cerr<<s<<" = "<<x<<'\n';}
template<typename T,typename ...Ar>void debug(char*s,T x,Ar...y) {
    int dep=0;
    while(*s!=','||dep)dep+=(*s=='('?1:*s==')'?-1:0),cerr<<*s++;
    cerr<<" = "<<x<<", ",debug(s+1,y...);
}
#define gdb(...) debug((char*)#__VA_ARGS__,__VA_ARGS__)
const int N=8005,M=805,mod=998244353;
int type,n,m,sn,fa[N],dep[N],f[N][M],L[N],R[N],ps[N],g[N];
vector<int>e[N];
void dfs(int x) {
    L[x]=++sn,ps[sn]=x;
    for(int y:e[x])dfs(y);
    R[x]=sn;
}
void solve() {
    cin>>n>>m,sn=0;
    for(int i=1;i<=n;i++)e[i].clear();
    for(int i=2;i<=n;i++)cin>>fa[i],dep[i]=dep[fa[i]]+1,e[fa[i]].emplace_back(i);
    dfs(1);
    for(int i=n;i;i--) {
        assert(dep[i]<=m);
        for(int j=0;j<=dep[i];j++) {
            for(int k=R[i];k>=L[i];k--) {
                int x=ps[k],s=0;g[x]=0;
                for(int y:e[x])s+=max(f[y][dep[y]-dep[i]],f[y][j]);
                for(int y:e[x])g[x]=max(g[x],s-max(f[y][dep[y]-dep[i]],f[y][j])+g[y]);
                g[x]+=max(j,dep[x]-dep[i]+1);
            }
            f[i][j]=g[i];
        }
    }
    cout<<f[1][0]<<'\n';
}
int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int tt;cin>>tt;
    while(tt--)solve();
    return 0;
}
/*
司马了怎么 nm^2 过不了

*/