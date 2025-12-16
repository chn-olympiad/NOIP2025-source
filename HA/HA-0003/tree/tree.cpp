#include<bits/stdc++.h>

using namespace std;
const int inf=1e9;

void chkmax(int &t,int x){
  t=max(t,x);
}

int n,m;
vector<vector<int>> ver;
vector<vector<int>> dp;
vector<int> sz;

void dfs(int u){
  sz[u]=1;
  for(auto p:ver[u]){
    dfs(p);
    sz[u]+=sz[p];
  }
  if(!ver[u].size()){
    dp[u][0]=1;
    return ;
  }
  int s=1;
  for(auto p:ver[u]){
    vector<int> nxt(s+sz[p]+1,-inf);
    for(int i=0; i<=s; i++){
      chkmax(nxt[i+sz[p]],dp[u][i]);
      for(int j=0; j<=sz[p]; j++){
        chkmax(nxt[max(i,j)],dp[u][i]+dp[p][j]);
      }
    }
    for(int i=0; i<=sz[p]; i++){
      chkmax(nxt[i],dp[p][i]);
    }
    dp[u].swap(nxt);
    s+=sz[p];
  }

  dp[u].emplace_back(0);
  for(int i=int(dp[u].size())-1; i>0; i--){
    chkmax(dp[u][i],dp[u][i-1]);
  }
  for(int i=0; i<dp[u].size(); i++){
    dp[u][i]+=(i+1);
  }
}

vector<vector<vector<int>>> f;
void DFS(int u){
  for(auto p:ver[u]){
    DFS(p);
  }

  for(int i=0; i<=n; i++){
    f[u][i]=vector<int>(2,-inf);
  }
  f[u][0][1]=0;
  sz[u]=1;
  for(auto p:ver[u]){
    vector<vector<int>> nxt(n+1,vector<int>(sz[u]+sz[p]+1,-inf));
    vector<int> mx0(sz[u]+1,-inf),mx1(sz[p]+1,-inf);
    for(int i=0; i<=n; i++){
      for(int j=0; j<=sz[u]; j++){
        chkmax(mx0[j],f[u][i][j]);
      }
      for(int j=0; j<=sz[p]; j++){
        chkmax(mx1[j],f[p][i][j]);
      }
      for(int j=0; j<=sz[u]; j++){
        for(int k=0; k<=sz[p]; k++){
          chkmax(nxt[i][j+k],mx0[j]+f[p][i][k]);
          chkmax(nxt[i][j+k],f[u][i][j]+mx1[k]);
        }
      }
    }
    sz[u]+=sz[p];
    for(int i=0; i<=n; i++){
      f[u][i].swap(nxt[i]);
    }
  }
  for(int i=0; i<n; i++){
    for(int j=1; j<=sz[u]; j++){
      chkmax(f[u][i+1][j-1],f[u][i][j]);
    }
  }
  for(int i=0; i<=n; i++){
    for(int j=0; j<=sz[u]; j++){
      f[u][i][j]+=i;
    }
  }
}

void solve(){
  cin>>n>>m;
  sz=vector<int>(n+1);
  dp=vector<vector<int>>(n+1,vector<int>(n+1,-inf));
  f=vector<vector<vector<int>>>(n+1,vector<vector<int>>(n+1));
  ver=vector<vector<int>>(n+1);
  for(int i=2; i<=n; i++){
    int fa;
    cin>>fa;
    ver[fa].emplace_back(i);
  }

  if(n<=360){

    DFS(1);
    int ans=0;
    for(int i=0; i<=n; i++){
      chkmax(ans,f[1][i][0]);
    }
    cout<<ans<<'\n';

    return ;
  }

  dfs(1);
  int ans=0;
  for(int i=0; i<=n; i++){
    ans=max(ans,dp[1][i]);
  }
  cout<<ans<<'\n';
}

/*

1
5 2
1 1 2 2

*/

int main(){

  freopen("tree.in","r",stdin); freopen("tree.out","w",stdout);

  cin.tie(0),cout.tie(0)->sync_with_stdio(false);

  int T;
  cin>>T;
  while(T--) solve();

  return 0;
}

