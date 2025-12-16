#include<bits/stdc++.h>
using namespace std;
ifstream fin("query.in");
ofstream fout("query.out");
using ui=unsigned int;
using uli=unsigned long long int;
using li=long long int;
auto main(void)->int{
  ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
  size_t n;fin>>n;
  vector<li> s={0};
  for (size_t i=0;i<n;++i){
    int x;fin>>x;
    s.emplace_back(s.back()+x);
  }
  size_t qc;fin>>qc;
  while (qc--){
    size_t ql,qr;fin>>ql>>qr;
    vector<li> ans(n,numeric_limits<li>::min());
    for (size_t len=ql;len<=qr;++len){
      vector<li> t;
      t.reserve(n);
      for (size_t l=0,r=len;r<=n;++l,++r) t.emplace_back(s[r]-s[l]);
      deque<size_t> q;
      for (size_t i=0;i<t.size();++i){
        while (!q.empty()&&q.front()+len<=i) q.pop_front();
        while (!q.empty()&&t[q.back()]<=t[i]) q.pop_back();
        q.emplace_back(i);
        ans[i]=max(ans[i],t[q.front()]);
      }
      for (size_t i=t.size();i<n;++i){
        while (!q.empty()&&q.front()+len<=i) q.pop_front();
        ans[i]=max(ans[i],t[q.front()]);
      }
    }
    uli x=0;
    for (size_t i=0;i<n;++i) x^=(uli)ans[i]*(i+1);
    fout<<x<<'\n';
  }
}
