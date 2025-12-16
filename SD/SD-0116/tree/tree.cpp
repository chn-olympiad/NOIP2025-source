#include<bits/stdc++.h>
using namespace std;
int tc,n,m,fa[8005];
namespace solve1{
  int t[8][9],b[9],res;
  void chk(){
    int num=0;
    memset(t,0,sizeof t);
    for(int i=n;i>=1;i--){
      t[i][b[i]]++;
      int j;
      for(j=0;j<=n;j++)
        if(!t[i][j])break;
      num+=j;
      for(j=0;j<n;j++)t[fa[i]][j]+=t[i][j];
    }
    res=max(res,num);
  }
  void dfs(int u){
    if(u>n){
      chk();
      return ;
    }
    for(int i=0;i<n;i++){
      b[u]=i;
      dfs(u+1);
    }
  } 
  void solve(){
    res=0;
    dfs(1);
    cout<<res<<"\n";
  } 
}
void solve(){
  cin>>n>>m;
  for(int i=2;i<=n;i++)cin>>fa[i];
  if(n<=7)solve1::solve();
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0),cout.tie(0);
  cin>>tc;while(tc--)solve();
  return 0; 
}
//整个人麻了
//就算能再混一年，又能如何呢？
