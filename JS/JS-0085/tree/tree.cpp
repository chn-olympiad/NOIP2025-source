#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f
#define cmin(a,b) a=min(a,b)
#define cmax(a,b) a=max(a,b)
#define pb push_back
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memse(a,x,sizeof(a))
#define btp __builtin_popcout

using namespace std;

const int N(365);

vector <int> G[N];
int n,m,dp[N][N][N],tmp[N][N],sz[N];

void dfs(int u){
    sz[u]=1;dp[u][1][0]=dp[u][0][1]=0;
    for(int v:G[u]){
        dfs(v);
        for(int i=0;i<=sz[u];i++){
            for(int j=0;i+j<=sz[u];j++){
                for(int x=0;x<=sz[v];x++){
                    for(int y=0;x+y<=sz[v];y++){
                        cmax(tmp[max(i,x)][j+y],dp[u][i][j]+dp[v][x][y]);
                    }
                }
            }
        }
        sz[u]+=sz[v];
        for(int i=0;i<=sz[u];i++){
            for(int j=0;i+j<=sz[u];j++){
                cmax(dp[u][i][j],tmp[i][j]);
                tmp[i][j]=0;
                // cout<<u<<' '<<i<<' '<<j<<' '<<dp[u][i][j]<<'\n';
            }
        }
    }
    for(int i=0;i<=sz[u];i++){
        for(int j=0;i+j<=sz[u];j++){
            cmax(dp[u][i+j][0],dp[u][i][j]);
            dp[u][i][j]+=i;
        }
    }
}

void solve(){
    cin>>n>>m;
    for(int i=2;i<=n;i++){
        int p;cin>>p;
        G[p].pb(i);
    }
    dfs(1);
    int ans=0;
    for(int i=1;i<=n;i++){
        cmax(ans,dp[1][i][0]);
    }
    cout<<ans<<'\n';
    for(int i=1;i<=n;i++) G[i].clear();
    for(int u=1;u<=n;u++){
        for(int i=0;i<=sz[u];i++){
            for(int j=0;i+j<=sz[u];j++){
                dp[u][i][j]=0;
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;cin>>t;
    while(t--) solve();
    return 0;
}