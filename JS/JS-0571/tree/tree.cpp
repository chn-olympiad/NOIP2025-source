#include<bits/stdc++.h>
#define rep(i, a, b) for (int i=(a),i##_END_=(b);i<=i##_END_;++i)
#define drep(i, a, b) for (int i=(a),i##_END_=(b);i>=i##_END_;--i)
using namespace std;
using ll = long long;

void ofile(string s){
  freopen((s+".in").c_str(),"r",stdin);
  freopen((s+".out").c_str(),"w",stdout);
}
void fcin(){
  ios_base::sync_with_stdio(0);
  cin.tie(0);
}

int n,m,dp[810][8010],dp2[810][8010],dp3[810][8010],f1[8010],f2[8010],f3[8010],sz[8010],id[8010];
vector<int>G[8010];

void dfs(int u,int p){
  id[u]=id[p]+1;
  sz[u]=1;
  rep(i,0,3)dp[id[u]][i]=dp2[id[u]][i]=dp3[id[u]][i]=-2e8;
  dp[id[u]][0]=dp2[id[u]][0]=0,dp3[id[u]][1]=0;
  for (auto v:G[u])if (v^p){
    dfs(v,u);
    rep(i,0,sz[u]+sz[v]+2)f1[i]=f2[i]=f3[i]=-2e8;
    // dp1 -> dp2
    rep(i,0,sz[u])rep(j,0,sz[v]){
      f1[i]=max(f1[i],dp[id[u]][i]+dp[id[v]][j]);
      f2[i]=max(f2[i],dp2[id[u]][i]+dp[id[v]][j]);
      f2[i+j+1]=max(f2[i+j+1],dp[id[u]][i]+dp[id[v]][j]);
    }
    rep(i,0,sz[u])rep(j,0,sz[v])
      f3[i+j]=max(f3[i+j],dp3[id[u]][i]+dp3[id[v]][j]);
    // dp1 -> dp1
    rep(i,0,sz[u])
      rep(j,0,sz[v])f1[i+j]=max(f1[i+j],dp[id[u]][i]+dp3[id[v]][j]);
    // dp2 -> dp2
    rep(i,0,sz[u])
      rep(j,0,sz[v])f2[i+j]=max(f2[i+j],dp2[id[u]][i]+dp3[id[v]][j]);
    sz[u]+=sz[v];
    rep(i,0,sz[u]+2)dp[id[u]][i]=f1[i],dp2[id[u]][i]=f2[i],dp3[id[u]][i]=f3[i];
    // if (u==2){
    //   cout<<"HERE: "<<u<<" -> "<<v<<'\n';
    //   rep(i,0,sz[u]+2)if (dp[u][i]>=0)
    //     cout<<"DP1 "<<i<<" : "<<dp[u][i]<<'\n';
    //   rep(i,0,sz[u]+2)if (dp2[u][i]>=0)
    //     cout<<"DP2 "<<i<<" : "<<dp2[u][i]<<'\n';
    // }
  }
  rep(i,0,sz[u]+2)dp[id[u]][i]=dp2[id[u]][i]+i+1;
  drep(i,sz[u]+2,1)dp[id[u]][i-1]=max(dp[id[u]][i-1],dp[id[u]][i]);
  dp3[id[u]][0]=dp[id[u]][0];
  // cout<<"@ "<<u<<'\n';
  // rep(i,0,sz[u]+2)if (dp[u][i]>=0)
  //   cout<<"DP1 "<<i<<" : "<<dp[u][i]<<'\n';
  // rep(i,0,sz[u]+2)if (dp3[u][i]>=0)
  //   cout<<"DP3 "<<i<<" : "<<dp3[u][i]<<'\n';
}

void solve(){
  scanf("%d%d",&n,&m);
  rep(i,1,n)G[i].clear();
  rep(i,2,n){
    int f;
    scanf("%d",&f);
    G[f].push_back(i);
  }
  dfs(1,0);
  int ans=0;
  rep(i,0,n)ans=max(ans,dp[1][i]);
  printf("%d\n",ans);
}

int main(){
  ofile("tree");
  int tt;
  scanf("%d",&tt);
  while (tt--)solve();
  return 0;
}