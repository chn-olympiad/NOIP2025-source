#include <bits/stdc++.h>
using namespace std;
const int N=4005;
int ar[N],tot;
int dp[125][125][125],f[125][125],n,m,siz[N],g[125][125];
vector<int> vc[N];
bool cmp(int x,int y){
    return siz[x]>siz[y];
}
void dfs(int x){
    siz[x]=0;
    for(int y:vc[x])dfs(y);
    sort(vc[x].begin(),vc[x].end(),cmp);
    for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)f[i][j]=dp[x][i][j]=-1e9;
    f[0][0]=0;
    for(int y:vc[x]){
        for(int i=0;i<=siz[x]+siz[y];i++)for(int j=0;j<=n;j++)g[i][j]=-1e9;
        for(int i=0;i<=siz[x];i++)for(int j=0;j<=siz[y];j++){
            for(int k=0;k<=siz[x];k++)for(int l=0;l<=siz[y];l++){
                g[max(i,j)][k+l]=max(g[max(i,j)][k+l],f[i][k]+dp[y][j][l]);
            }
        }
        for(int i=0;i<=siz[x]+siz[y];i++)for(int j=0;j<=n;j++)f[i][j]=g[i][j];
        siz[x]+=siz[y];
    }
    for(int i=0;i<=siz[x];i++)for(int j=0;j<=siz[x];j++){
        dp[x][i][j+1]=max(dp[x][i][j+1],f[i][j]+i);
        dp[x][i+1+j][0]=max(dp[x][i+1+j][0],f[i][j]+i+1+j);
    }
    siz[x]++;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++)vc[i].clear();
    for(int i=2;i<=n;i++){
        int x;
        cin>>x;
        vc[x].push_back(i);
    }
    dfs(1);
    int ans=0;
    for(int i=0;i<=n;i++)ans=max(ans,dp[1][i][0]);
    // for(int i=0;i<=n;i++)if(dp[1][i][0]==ans)cout<<i<<'\n';
    // cout<<dp[8][9][6]<<' '<<dp[10][17][0]<<'\n';
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int tc;
    cin>>tc;
    while(tc--)solve();
    return 0;
}