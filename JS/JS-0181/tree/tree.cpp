#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 8e2 + 5; //
int f[N][N],g[N][N],h[N][N];
vector<int>a[N];
int n,m;
void chk(int &x,int y){
    if(x<y) x = y;
}
int sz[N];
void dfs(int u){
    sz[u] = 1; // mex = 1
    for(auto c:a[u]) dfs(c),sz[u] += sz[c];
    f[u][1] = 1;
    memset(g,0xcf,sizeof g);//
    g[0][1] = 0;
    for(auto c:a[u]){
        memset(h,0xcf,sizeof h);
        for(int i=0;i<=sz[u];++i){
            for(int j=sz[u];j>=0;--j){
                chk(h[i][j],g[i][j]);
                for(int x=0;x<=sz[c];++x){
                    chk(h[max(i,x)][j],g[i][j]+f[c][x]);
                }
                chk(h[i][j+sz[c]],g[i][j]);//
            }
        }
        for(int i=0;i<=sz[u];++i){
            for(int j=0;j<=sz[u];++j){
                g[i][j] = h[i][j];
            }
        }
    }
    for(int i=0;i<=sz[u];++i){
        for(int j=0;i+j<=sz[u];++j){
            chk(f[u][i+j],g[i][j] + i + j);
        }
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;++i) a[i].clear();
    for(int i=2;i<=n;++i){
        int x;cin>>x;
        a[x].push_back(i);
    }
    memset(f,0xcf,sizeof f);
    dfs(1);
    int ans = 0;
    for(int i=0;i<=n;++i){
        chk(ans,f[1][i]);
    }
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;cin>>t;
    while(t--) solve();
    return 0;
}
