#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define per(i,r,l) for(int i=(r);i>=(l);i--)
#define N 8010
int T,n,m,fa[N],f[370][370][370],g[370][370][370];
vector<int>to[N];
bool check(int l,int r,int L,int R){
    if(l>L){swap(l,L);swap(r,R);}
    if(r<L-1){return 0;}
    return 1;
}
void dfs(int x,int fa){
    if((x!=1)&&(to[x].size()==1)){
        rep(i,0,n+3){f[x][i][i]=0;}
        f[x][0][0]=1;
        // cout<<x<<'\n';
        // rep(i,0,n+3){rep(j,0,n+3){cout<<f[x][i][j]<<' ';}cout<<'\n';}
        return;
    }
    rep(i,0,n+3){f[x][i][i]=0;}
    for(int y:to[x]){
        if(y==fa){continue;}
        dfs(y,x);
        rep(i,0,n+3){rep(j,0,n+3){g[x][i][j]=f[x][i][j];f[x][i][j]=-1e16;}}
        // cout<<x<<' '<<y<<'\n';
        // rep(i,0,n+3){rep(j,0,n+3){cout<<g[x][i][j]<<' ';}cout<<'\n';}
        rep(i,0,n+3){rep(j,0,n+3){rep(k,0,n+3){rep(l,0,n+3){if(check(i,j,k,l)){
            f[x][min(i,k)][max(j,l)]=max(f[x][min(i,k)][max(j,l)],g[x][i][j]+f[y][k][l]);
        }}}}}
    }
    rep(j,0,n+3){f[x][0][j]+=(j+1);}
        // cout<<x<<'\n';
        // rep(i,0,n+3){rep(j,0,n+3){cout<<f[x][i][j]<<' ';}cout<<'\n';}
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        rep(i,1,n){to[i].clear();}
        rep(i,2,n){cin>>fa[i];to[fa[i]].push_back(i);to[i].push_back(fa[i]);}
        rep(i,1,n){rep(j,0,n+3){rep(k,0,n+3){f[i][j][k]=-1e16;}}}
        dfs(1,0);
        int ans=0;
        rep(i,0,n+3){rep(j,0,n+3){ans=max(ans,f[1][i][j]);}}
        cout<<ans<<'\n';
    }
}