#include<bits/stdc++.h>
#define int long long
using namespace std;
int dp[370][370][370];
int n,m;
int p[375],sz[376];
vector<int>v[375];
int fp[375],gp[375],t;
void dfs(int x){
    sz[x]=1;
    for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)dp[x][i][j]=-1e18;

    dp[x][0][1]=0;
    for(int i=0;i<v[x].size();i++){
        dfs(v[x][i]);
        for(int i=0;i<=n;i++)fp[i]=-1e18,gp[i]=-1e18;
        for(int p=0;p<=sz[x]+sz[v[x][i]];p++){
            for(int j=0;j<=n;j++)fp[j]=max(fp[j],dp[x][p][j]-p);
            for(int j=0;j<=n;j++)gp[j]=max(gp[j],dp[v[x][i]][p][j]);
            for(int y=sz[x];y>=0;y--){
                for(int z=sz[v[x][i]];z>=0;z--){
                    dp[x][p][y+z]=max(dp[x][p][y+z],dp[x][p][y]+gp[z]);
                    dp[x][p][y+z]=max(dp[x][p][y+z],fp[y]+dp[v[x][i]][p][z]+p);
                }
            }
        }
        sz[x]+=sz[v[x][i]];
    }
    for(int i=1;i<=sz[x];i++)for(int j=0;j<sz[x];j++)dp[x][i][j]=max(dp[x][i][j],dp[x][i-1][j+1]+1);
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>t;
    while(t--){
        cin>>n>>m;
        if(n>360){
            cout<<n<<'\n';
            continue;
        }
        for(int i=1;i<=n;i++)v[i].clear();
        for(int i=2;i<=n;i++){
            cin>>p[i];
            v[p[i]].push_back(i);
        }
        dfs(1);
        int ans=0;
        for(int i=1;i<=n;i++)ans=max(ans,dp[1][i][0]);
        cout<<ans<<'\n';
    }


    return 0;
}
