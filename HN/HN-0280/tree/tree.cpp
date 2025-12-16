#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
int fa[N],n,m,a[N],ans=0,dep[N],dfn[N],rnk[N],siz[N],tim;
vector<int>e[N];
void DFS(int u,int ls){
    dep[u]=dep[ls]+1;dfn[u]=++tim;rnk[tim]=u;siz[u]=1;
    for(int v:e[u])if(v!=ls){
        DFS(v,u);
        siz[u]+=siz[v];
    }
}
set<int>S;
void solve(){
    cin>>n>>m;ans=0;
    for(int i=2;i<=n;++i)cin>>fa[i],e[fa[i]].push_back(i);
    DFS(1,0);
    for(int X=1;X<=n;++X){
        for(int i=1;i<=X;++i)a[i]=0;
        for(int i=X+1;i<=n;++i)a[i]=i-X;
    do{
        int tmp=0,res=0;
        for(int u=1;u<=n;++u){
            S.clear();tmp=0;
            for(int i=dfn[u];i<=dfn[u]+siz[u]-1;++i){
                S.insert(a[i]);
            }
            while(S.count(tmp))++tmp;
            res+=tmp;
        }
        ans=max(ans,res);
    }while(next_permutation(a+1,a+1+n));
    }
    cout<<ans<<'\n';
    tim=0;
    for(int i=1;i<=n;++i)dfn[i]=siz[i]=fa[i]=dep[i]=rnk[i]=0,e[i].clear();
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    int T;cin>>T;
    while(T--)solve();
    return 0;
}