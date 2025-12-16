#include<bits/stdc++.h>
using namespace std;
mt19937 rng(998244353);
int gen_delta(int n){
  int x=rng()%n;
  if(rng()&1)return x;
  return -x;
}
int main(){
  freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(0); cout.tie(0);
  int t; cin>>t;
  while(t--){
    int n,m; cin>>n>>m;
    vector<int> fa(n,-1),d(n),e(n,1);
    vector<vector<int> > g(n);
    for(int i=1;i<n;i++)
      cin>>fa[i],g[--fa[i]].emplace_back(i),d[i]=d[fa[i]]+1;
    vector<int> lf,v(n,-1);
    for(int i=0;i<n;i++)
      if(g[i].empty())lf.emplace_back(i),v[i]=0;
    auto md=d;
    for(int i=0;i<n;i++)
      if(md[i]-d[i]==1){
        int c=0;
        for(int j:g[i])v[j]=c++;
      }
    auto eval=[&](vector<int> v){
      vector<set<int> > s(n);
      vector<int> mex(n);
      auto dfs=[&](auto &&self,int u,int f)->void{
        int c=0;
        for(int i:g[u])
          if(i!=f){
            self(self,i,u),c=max(c,v[i]);
            mex[u]=max(mex[u],mex[i]);
            for(int j:s[i])s[u].emplace(j);
          }
        if(!g[u].empty())v[u]=c+1;
        s[u].emplace(v[u]);
        while(s[u].find(mex[u])!=s[u].end())mex[u]++;
      };
      dfs(dfs,0,0);
      int rs=0;
      for(int i:mex)rs+=i;
      return rs;
    };
    int cs=eval(v);
    int B=n<=13?100000:n<=18?60000:n<=40?35000:100;
    for(int S=0;S<B;S++){
      auto v2=v;
      for(int j=0;j<10;j++){
        int x=rng()%lf.size();
        v2[lf[x]]+=gen_delta(5);
        if(v2[lf[x]]<0)v2[lf[x]]=0;
      }
      int w=eval(v2);
      if(w>cs)cs=w,v=v2;
      else if(w==cs&&rng()&1)v=v2;
    }
    cout<<cs<<'\n';
  }
  return 0;
}