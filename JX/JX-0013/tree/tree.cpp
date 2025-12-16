#include<bits/stdc++.h>
#define int long long
using namespace std;
/*
Hi!

uid:305928 NOIp2025 rp++ DA[star]ZE

Hanasaku.

Nozominozomaretekokoni.

Metetakimonohakoreniari.

Yumetoutsutsutomajiedeha.

Maboroshinokunini,asobugaii.
 */

//I like this problem.
//But I can't get >8pts on it.
//Hugh..

//No Chinese characters.
//Trying m=2.
//get m=2. then 16pts.
//half an hour.Can I get it?

int n,m,fa[1000005],son[1000005];
int val[1000005],res;
vector<int> e[1000005],rr;
void dfs(int u){
  rr.push_back(val[u]);
  for (int v:e[u])dfs(v);
}
void DFS(int u){
  if (u==n+1){
    int ans=0;
    for (int i=1;i<=n;i++){
      rr.clear();
      dfs(i);
      sort(rr.begin(),rr.end());
      int mex=0;
      for (int j:rr){
	if (j==mex)mex++;
      }
      ans+=mex;
    }
    res=max(res,ans);
    return;
  }
  for (int i=0;i<n;i++){
    val[u]=i;
    DFS(u+1);
    val[u]=0;
  }
}
void solve(){
  cin>>n>>m;
  for (int i=2;i<=n;i++){
    cin>>fa[i];
  }
  if (m==1){
    cout<<n+2<<"\n";
  }
  else if (m==2){
    for (int i=1;i<=n;i++)son[i]=0;
    for (int i=2;i<=n;i++){
      son[fa[i]]++;
    }
    int mx=0,ans=son[1]+2;
    for (int i=2;i<=n;i++){
      mx=max(mx,son[i]);
      ans+=son[i];
      if (son[i])ans++;
    }
    cout<<ans+mx<<"\n";
  }
  else if (n<=7){
    for (int i=1;i<=n;i++)e[i].clear();
    for (int i=2;i<=n;i++)e[fa[i]].push_back(i);
    res=0;
    DFS(1);
    cout<<res<<"\n";
  }
  else cout<<2*n<<"\n";//pray.
}
signed main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0);
  int t;cin>>t;
  while (t--)solve();
  return 0;
}
