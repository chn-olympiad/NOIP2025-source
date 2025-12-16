#include<bits/stdc++.h>
using namespace std;
#define pb push_back
const int N=8e3+5;
int t,n,m,p,val[N],mx,vis[N][N],sum;
vector<int>ve[N];
void clear(){
  mx=0;
  for(int i=1;i<=n;i++) ve[i].clear();
  return ;
}
void Dfs(int x){
  vis[x][val[x]]=1;
  for(auto y:ve[x]){
    Dfs(y);
    for(int i=0;i<=n-1;i++) vis[x][i]|=vis[y][i];
  }
  for(int i=0;i<=n;i++){
    if(!vis[x][i]){
      sum+=i;
      break;
    }
  }
  return ;
}
void Solve(){
  sum=0;
  for(int i=1;i<=n;i++){
    for(int j=0;j<=n-1;j++) vis[i][j]=0;
  }
  Dfs(1);
  mx=max(mx,sum);
  return ;
}
void dfs(int x){
  if(x==n+1){
    Solve();
    return ;
  }
  for(int i=0;i<=n-1;i++){
    val[x]=i;
    dfs(x+1);
  }
  return ;
}
void solve(){
  cin>>n>>m;
  clear();
  for(int i=2;i<=n;i++){
    cin>>p;
    ve[p].pb(i);
  }
  dfs(1);
  cout<<mx<<'\n';
  return ;
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>t;
  while(t--) solve();
  return 0;
}