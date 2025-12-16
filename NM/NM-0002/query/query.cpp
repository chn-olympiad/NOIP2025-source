#include<iostream>
#include<algorithm>
using ll=long long;
using ull=unsigned long long;
const int sz=5e4+10;
const int lgsz=std::__lg(sz)+1;
const ll inf=0x3fffffffffffffff;
ll a[sz],sum[sz],f[lgsz][sz];
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int n,q;
  std::cin>>n;
  for(int i=1;i<=n;i++)std::cin>>a[i];
  for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
  for(int i=1;i<=n;i++)f[0][i]=sum[i-1];
  for(int i=1;i<=std::__lg(n+1);i++)
    for(int j=0;j+(1<<i)-1<=n;j++)f[i][j]=std::min(f[i-1][j],f[i-1][j+(1<<i-1)]);
  auto qmin=[&](int l,int r){
    int lg=std::__lg(r-l+1);
    return std::min(f[lg][l],f[lg][r-(1<<lg)+1]);
  };
  std::cin>>q;
  while(q--){
    int l,r;
    std::cin>>l>>r;
    ull ans=0;
    for(int i=1;i<=n;i++){
      ll k=-inf;
      for(int j=i;j<=i+r-1&&j<=n;j++){
        int ql=std::max(1,j-r+1),qr=std::min(i,j-l+1);
        if(ql<=qr)k=std::max(k,sum[j]-qmin(ql,qr));
      }
      ans^=1ull*i*k;
    }
    std::cout<<ans<<"\n";
  }
  return 0;
}