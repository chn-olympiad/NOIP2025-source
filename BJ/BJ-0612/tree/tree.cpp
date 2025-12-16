#include<bits/stdc++.h>
using ll=long long;
using namespace std;
constexpr int N=8000+5;
#define FOR(i,l,r) for(int i=(l);i<=(r);++i)
#define FER(i,r,l) for(int i=(r);i>=(l);--i)
int n,m;
int fa[N];
vector<int>v[N];
namespace tann{
    int b[N],dep[N],sz[N];
    ll f[N][N];
    void dfs(int x){
        sz[x]=1;
        int szsz(1);ll wans(0);
        for(auto y:v[x]){
            dep[y]=dep[x]+1;
            dfs(y);
            sz[x]+=sz[y];
            if(b[y])szsz+=sz[y];
            else wans+=f[y][0];
        }
        f[x][sz[x]]=-1e18;
        FER(i,sz[x]-1,0){
            f[x][i]=f[x][i+1];
            for(auto y:v[x]){
                int xu=max(0,i-szsz+b[y]*sz[y]);
                if(xu<sz[y])f[x][i]=max(f[x][i],wans-(b[y]==0)*f[y][0]+f[y][xu]+i+1);
            }
        }
        f[x][0]=max(f[x][0],1ll);
        if(f[x][0]<dep[x]*sz[x])b[x]=1;
    }
}
namespace buu{
    constexpr int N=400+5;
    int fa[N];
    int dep[N],sz[N];
    ll f[N][N];
    ll g[N][N],w[N][N];
    void dfs(int x){
        sz[x]=1;
        for(auto y:v[x]){
            dep[y]=dep[x]+1;
            dfs(y);
            sz[x]+=sz[y];
        }
        FOR(i,0,sz[x])FOR(j,0,sz[x])g[i][j]=-1e18;
        g[0][0]=0;
        for(auto y:v[x]){
            FOR(i,0,sz[x])FOR(j,0,sz[x])w[i][j]=g[i][j];
            FOR(i,0,sz[x])FOR(j,0,sz[x]){
                if(g[i][j]<0)continue;
                FOR(k,0,sz[y]-1)w[max(i,k+1)][j]=max(w[max(i,k+1)][j],g[i][j]+f[y][k]);
                w[i][j+sz[y]]=max(w[i][j+sz[y]],g[i][j]);
            }
            FOR(i,0,sz[x])FOR(j,0,sz[x])g[i][j]=w[i][j];
        }
        FOR(i,0,sz[x])f[x][i]=-1e18;
        FOR(i,0,sz[x])FOR(j,0,sz[x])f[x][i+j]=max(f[x][i+j],g[i][j]+i+j+1);
    }
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int T;
    cin>>T;
    while(T--){
        cin>>n>>m;
        FOR(i,1,n)v[i].clear(),tann::b[i]=0;
        FOR(i,2,n)cin>>fa[i],v[fa[i]].push_back(i);
        ll ans(-1e18);
        if(n<=400){
            buu::dfs(1);
            FOR(i,0,n)ans=max(ans,buu::f[1][i]);
        }
        tann::dfs(1);
        cout<<max(ans,tann::f[1][0])<<'\n';
    }
    return 0;
}
