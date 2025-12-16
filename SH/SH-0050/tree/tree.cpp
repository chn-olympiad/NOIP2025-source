#include<bits/stdc++.h>
#define pb push_back
#define mkp make_pair
#define all(x) x.begin(),x.end()
using namespace std;
//typedef long long ll; const ll linf=1e18;
const int N=129,inf=1e9,mod=998244353;//别忘了改模数
int n,m;
int dp[N][N][N],sz[N],ndp[N][N];
vector<int> to[N];
void dfs(int u){
    sz[u]=1;
    dp[u][0][1]=0;
    dp[u][1][0]=1;
    for(auto v:to[u]){
        dfs(v); 
        for(int newmex=0;newmex<=sz[u]+sz[v]+1;newmex++){
            for(int newplc=0;newplc<=sz[u]+sz[v];newplc++){
                ndp[newmex][newplc]=-inf;
            }    
        }
        for(int mymex=0;mymex<=sz[u]+1;mymex++){   
            for(int myplc=0;myplc<=sz[u];myplc++){
                if(dp[u][mymex][myplc]<0) continue;
                for(int hismex=0;hismex<=sz[v]+1;hismex++){
                    for(int hisplc=0;hisplc<=sz[v];hisplc++){
                        if(dp[v][hismex][hisplc]<0) continue;
                        for(int newmex=max(mymex,hismex);newmex<=sz[u]+sz[v]+1;newmex++){
                            int newplc=myplc+hisplc-(newmex-max(mymex,hismex));
                            if(newplc<0) break;
                            ndp[newmex][newplc]=max(ndp[newmex][newplc],dp[u][mymex][myplc]+dp[v][hismex][hisplc]+newmex-mymex);
                            // cout<<u<<" "<<v<<" "<<newmex<<" "<<newplc<<" "<<mymex<<" "<<myplc<<" "<<hismex<<" "<<hisplc<<" "<<dp[u][mymex][myplc]<<" "<<dp[v][hismex][hisplc]<<"\n";
                        }
                    }
                }
            }
        }
        for(int newmex=0;newmex<=sz[u]+sz[v]+1;newmex++){
            for(int newplc=0;newplc<=sz[u]+sz[v];newplc++){
                dp[u][newmex][newplc]=ndp[newmex][newplc];
            }    
        }
        sz[u]+=sz[v];
    }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        to[i].clear(); sz[i]=0;
        for(int mex=0;mex<=n+1;mex++){
            for(int j=0;j<=n;j++){
                dp[i][mex][j]=-inf;
            }
        }
    }
    for(int i=2;i<=n;i++){
        int v; cin>>v;
        to[v].pb(i);
    }
    dfs(1);
    int ans=0;
    for(int i=0;i<=n+1;i++){
        for(int j=0;j<=n;j++) ans=max(ans,dp[1][i][j]);
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t; cin>>t;
    while(t--) solve();
    return 0;
}
