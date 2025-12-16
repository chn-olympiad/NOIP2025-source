#include<bits/stdc++.h>
using namespace std;
ifstream fin("tree.in");
ofstream fout("tree.out");
using ui=unsigned int;
using uli=unsigned long long int;
auto main(void)->int{
  ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
  size_t T;fin>>T;
  while (T--){
    size_t n,m;fin>>n>>m;
    vector<size_t> fa(n,~0);
    for (size_t i=1;i<n;++i) fin>>fa[i],--fa[i];
    vector<ui> v;
    auto calc=[&](){
      ui x=0;
      vector<set<ui>> s(n);
      for (size_t i=n-1;i<n;--i){
        s[i].emplace(v[i]);
        ui j=0;
        while (s[i].count(j)) ++j;
        x+=j;
        if (i!=0) s[fa[i]].insert(s[i].begin(),s[i].end());
      }
      return x;
    };
    ui ans=0;
    auto dfs=[&](auto&& self)->void{
      if (v.size()==n) {ans=max(ans,calc());return;}
      for (ui i=0;i<n;++i){
        v.emplace_back(i);
        self(self);
        v.pop_back();
      }
    };
    dfs(dfs);
    fout<<ans<<'\n';
  }
}
