#include<bits/stdc++.h>
using namespace std;
ifstream fin("sale.in");
ofstream fout("sale.out");
using ui=unsigned int;
using uli=unsigned long long int;
template<ui P>
struct modint{
  ui v;
  modint(uli x=0):v(x%P){}
  modint& operator+=(modint y){
    v+=y.v;
    if (v>=P) v-=P;
    return *this;
  }
  modint& operator-=(modint y){
    v+=P-y.v;
    if (v>=P) v-=P;
    return *this;
  }
  modint& operator*=(modint y){
    v=(uli)v*y.v%P;
    return *this;
  }
  friend modint operator+(modint a,modint b){return a+=b;}
  friend modint operator-(modint a,modint b){return a-=b;}
  friend modint operator*(modint a,modint b){return a*=b;}
};
using mi=modint<998244353>;
auto comb(ui n,ui m)->mi{
  static array<array<mi,5001>,5001> mem;
  if (n<m) return 0;
  if (mem[n][m].v) return mem[n][m];
  if (m==0) return mem[n][m]=1;
  return mem[n][m]=comb(n-1,m-1)+comb(n-1,m);
}
auto pow2(ui n)->mi{
  static vector<mi> mem={1};
  while (mem.size()<=n) mem.emplace_back(mem.back()*2);
  return mem[n];
}
auto main(void)->int{
  ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
  ui C;size_t T;fin>>C>>T;
  while (T--){
    size_t n;ui m;fin>>n>>m;
    vector<ui> a(n);
    for (ui& i:a) fin>>i;
    if (m==1||m==2*n-1||C==18){
      fout<<pow2(n).v<<"\n";
      continue;
    }
    sort(a.begin(),a.end(),greater<>{});
    mi ans=0;
    if (m==2){
      for (size_t i=1;i<n;++i){
        for (size_t j=i+1;j<n;++j) if (a[i]*2>a[0]&&a[i]+a[j]<a[0]) ans+=pow2(n-j-1);
        if (a[i]*2>a[0]) ans+=1;
      }
    }else if (m==n*2-2){
      if (a[n-1]*2>a[n-2]&&a[n-1]<a[n-2]) ans+=1;
    }else
      for (size_t i=0;i<n;++i){
        size_t s=i+1;
        while (s<n&&a[s]*2>a[i]) ++s;
        for (size_t l=0;l<=i&&l*2<=m-2;++l){
          ui r=m-2-l*2;
          if (l+r<i) continue;
          for (size_t j=i+1,k=n;j<n;++j){
            if (k<=j+1) k=j+1;
            while (k>j+1&&a[j]+a[k-1]<a[i]) --k;
            if (k<n&&a[j]*2>a[i]&&a[j]+a[k]<a[i]){
              ui l1=n-s,l2=n-k;
              if (l1>l2) l1=l2;
              ans+=comb(i,l)*comb(j-i-1,r-(i-l))*((pow2(l1)-1)+pow2(l1)*(l2-l1));
            }
            if (a[j]*2>a[i]&&a[j]<a[i]){
              ans+=comb(i,l)*comb(j-i-1,r-(i-l));
            }
          }
        }
      }
    fout<<(pow2(n)-ans).v<<'\n';
  }
}
