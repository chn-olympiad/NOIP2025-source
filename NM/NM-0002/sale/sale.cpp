#include<iostream>
#include<algorithm>
using ll=long long;
const int sz=5010;
const ll mod=998244353;
int w[sz],p[sz];
ll a[sz],f[sz],c[sz];
ll qpow(ll base,ll exp){
  ll ans=1;
  while(exp!=0){
    if(exp&1)ans=ans*base%mod;
    base=base*base%mod,exp>>=1;
  }
  return ans;
}
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  std::ios::sync_with_stdio(false);
  std::cin.tie(nullptr);
  int C,T;
  std::cin>>C>>T;
  while(T--){
    int n,m;
    std::cin>>n>>m;
    for(int i=1;i<=n;i++)std::cin>>a[i];
    std::sort(a+1,a+n+1,std::greater<>());
    if(C<=5){
      int ans=0;
      for(int S=0;S<1<<n;S++){
        for(int i=1;i<=n;i++)w[i]=(S>>i-1&1)+1;
        std::fill(f,f+m+1,0);
        for(int i=1;i<=n;i++)
          for(int j=m;j>=w[i];j--)
            f[j]=std::max(f[j],f[j-w[i]]+a[i]);
        for(int i=1;i<=n;i++)p[i]=i,c[i]=a[i]*(3-w[i]);
        std::sort(p+1,p+n+1,[](int x,int y){
          if(c[x]!=c[y])return c[x]>c[y];
          return a[x]>a[y];
        });
        ll tot=0,cm=m;
        for(int i=1;i<=n;i++)if(w[p[i]]<=cm)tot+=a[p[i]],cm-=w[p[i]];
        ans+=tot==f[m];
      }
      std::cout<<ans<<"\n";
      continue;
    }
    if(m==2*n-1||C==18){
      std::cout<<qpow(2,n)<<"\n";
      continue;
    }
    if(m==2*n-2){
      ll ans=qpow(2,n);
      for(int i=1;i<=n;i++){
        ll lst=i==n?a[n-1]:a[n];
        if(a[i]*2>lst&&a[i]<lst)ans--;
      }
      std::cout<<(ans+mod)%mod<<"\n";
      continue;
    }
    if(m==2){
      int p=0;
      for(int i=1;i<=n;i++)
        if(a[i]==a[1])p=i;
      ll ans=qpow(2,n-p)*(qpow(2,p)+mod-1)%mod;
      for(int i=p+1;i<=n;i++){
        if(a[i]*2<=a[1])continue;
        int p=a[1]-a[i],l=i+1,r=n;
        while(l<r){
          int mid=l+r+1>>1;
          if(a[mid]>=p)l=mid;
          else r=mid-1;
        }
        ans=(ans+(qpow(2,r-i)+mod-1)*qpow(2,n-r))%mod;
      }
      std::cout<<ans<<"\n";
      continue;
    }
    std::cout<<qpow(2,n)<<"\n";
  }
  return 0;
}