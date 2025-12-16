#include<bits/stdc++.h>
using namespace std;
#define N 8005
#define int long long
#define INF 0x3f3f3f3f3f3f3f3f
vector<int> v[N];
int t,n,m,sz[N],dp[N][N],sum[N][N];
void dfs(int x){
    sz[x]=1;int mx=-INF;
    if(v[x].empty())  return dp[x][0]=sum[0][0]=1,void();
    for(auto y:v[x])  dfs(y),sz[x]+=sz[y],mx=max(mx,sz[y]);
    for(int i=0;i<mx;i++){
        vector<int> tmp[2];int nowsz=1;
        tmp[0].resize(sz[x],-INF),tmp[1].resize(sz[x],-INF);
        tmp[0][0]=0;
        for(auto y:v[x]){
            vector<int> tr[2];nowsz+=sz[y];
            tr[0]=tmp[0],tr[1]=tmp[1];
            for(int j=nowsz-1;j>=sz[y];j--){
                tmp[0][j]=max(tmp[0][j],tr[0][j-sz[y]]);
                tmp[1][j]=max(tmp[1][j],tr[1][j-sz[y]]);
            }
            for(int j=nowsz-1;j>=0&&i;j--){
                tmp[0][j]=max(tmp[0][j],tr[0][j]+sum[y][min(sz[y],i)-1]);
                tmp[1][j]=max(tmp[1][j],tr[1][j]+sum[y][min(sz[y],i)-1]);
            }
            for(int j=nowsz-1;j>=0;j--)
                tmp[1][j]=max(tmp[1][j],tr[0][j]+dp[y][i]);
            
        }
        for(int j=0;j<nowsz;j++)  dp[x][i+j+1]=max(dp[x][i+j+1],tmp[1][j]);
    }
    for(int i=0;i<sz[x];i++)  dp[x][i]+=i+1;
    sum[0][0]=dp[x][0];
    for(int i=1;i<sz[x];i++)  sum[x][i]=max(sum[x][i-1],dp[x][i]);
}
// namespace baoli{
//     int res,s[N];
//     void dfs(int x){
//         if(x>n){

//         }
//         for(int i=0;i<=n;i++)  s[x]=i,dfs(x+1);
//     }
//     void solve(){res=0,dfs(1),cout<<res<<"\n";}
// }
void solve(){
    cin>>n>>m,memset(dp,-0x3f,sizeof dp);
    for(int i=1;i<=n;i++)  v[i].clear();
    for(int i=2,x;i<=n;i++)  cin>>x,v[x].push_back(i);
    dfs(1);int ans=-INF;
    for(int i=0;i<=n;i++)  ans=max(ans,dp[1][i]);
    cout<<ans<<"\n";
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;while(t--)  solve();
}