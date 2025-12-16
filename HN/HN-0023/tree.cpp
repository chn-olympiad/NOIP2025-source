#include<bits/stdc++.h>
using namespace std;
const int N=8000;
int t,n,m,f[N+5],dp[N+5][N+5],siz[N+5];
vector<int>qp[N+5];
const int inf=1e9;
void inline dfs(int x){
  dp[x][0]=0;
  for(int i=1;i<=n;i++)dp[x][i]=-inf;
  siz[x]=1;
  for(int i:qp[x]){
  dfs(i);
  for(int j=siz[x];j>=0;j--)
  for(int nw=siz[i];nw>=0;nw--)
  {
   if(j+siz[i]<=n)
   dp[x][j+siz[i]]=max(dp[x][j+siz[i]],dp[x][j]);
   dp[x][max(j,nw)]=max(dp[x][max(j,nw)],dp[x][j]+dp[i][nw]);
  }
  // for(int i=0;i<=n;i++)cout<<x<<" "<<i<<" "<<dp[x][i]<<" "<<siz[x]<<" "<<siz[i]<<"\n";
  siz[x]+=siz[i];
  }
  dp[x][0]=-inf;
  for(int i=siz[x]-1;i>=1;i--)dp[x][i]=dp[x][i-1]+i+1;
 
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(false);cin.tie(0);
  cin>>t;
  while(t--){
  cin>>n>>m;
  for(int i=2;i<=n;i++){cin>>f[i];qp[f[i]].emplace_back(i);}
  if(m==1){cout<<n+1<<"\n";continue;}
  dfs(1);int ans=0;
  for(int i=0;i<n;i++)ans=max(ans,dp[1][i]);
  cout<<ans<<"\n";
  }
}
