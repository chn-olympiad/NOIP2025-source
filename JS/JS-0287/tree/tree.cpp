#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int ff,n,m,ans,swq,val[N];
vector<int> T[N];
int mex(vector<int> tmp){
  sort(tmp.begin(),tmp.end());
  for(int i=0;i<tmp.size();i++)
    if(tmp[i]!=i)return i;
  return tmp.size();
}
vector<int> dfs(int u){
  vector<int> tmp;
  tmp.push_back(val[u]);
  for(int v:T[u]){
    auto vc=dfs(v);
    for(int x:vc)tmp.push_back(x);
  }
  ans+=mex(tmp);
  return tmp;
}
void ser(int idx){
  if(idx==n+1){
    ans=0;
    dfs(1);
    swq=max(swq,ans);
    return;
  }
  for(int i=0;i<n;i++){
    val[idx]=i;
    ser(idx+1);
  }
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
  cin>>ff;
  while(ff--){
    swq=0;
    for(int i=1;i<=10;i++)T[i].clear();
    cin>>n>>m;
    int swq=0;
    for(int i=2;i<=n;i++){
      int p;cin>>p;
      T[p].emplace_back(i);
    }
    if(m<=2)cout<<n+1<<'\n';
    else{ser(1);
    cout<<swq<<"\n";}
  }
  return 0;
}