#include<bits/stdc++.h>
using namespace std;
ifstream fin("candy.in");
ofstream fout("candy.out");
using ui=unsigned int;
using uli=unsigned long long int;
auto main(void)->int{
  ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
  size_t n;uli m;fin>>n>>m;
  vector<ui> a(n),b(n);
  for (size_t i=0;i<n;++i){
    ui x,y;fin>>x>>y;
    a[i]=x+y,b[i]=x;
  }
  sort(a.begin(),a.end()),sort(b.begin(),b.end());
  uli s=0;
  uli ans=m/a.front()*2;
  for (size_t i=0;i<n;++i){
    s+=b[i];
    if (s>m) break;
    ans=max(ans,(m-s)/a.front()*2+(i+1));
  }
  fout<<ans;
}
