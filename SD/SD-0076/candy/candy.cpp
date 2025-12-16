#include<cstdio>
#include<iostream>
#include<cstring>
#include<algorithm>
#include<cmath>
using namespace std;
template<typename T>inline void read(T&x){
  x=0;bool f=0;char c=getchar();
  while(c<'0'||c>'9'){if(c=='-')f=1;c=getchar();}
  while(c>='0'&&c<='9')x=(x<<1)+(x<<3)+(c^48),c=getchar();
  if(f)x=~x+1;
}
#define ll long long
const int N=2e5+5;
int n;
ll m,a[N],b[N],sum[N];
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  read(n);read(m);
  for(int i=1;i<=n;++i)
    read(a[i]),read(b[i]);
  ll minn=a[1]+b[1];
  for(int i=2;i<=n;++i)
    minn=min(minn,a[i]+b[i]);
  ll res=0;
  sort(a+1,a+n+1);
  sum[0]=0;
  for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
  for(int i=0;i<=n;++i){
    ll rem=m-sum[i];
    res=max(res,1ll*rem/minn*2+i);
  }
  printf("%lld\n",res);
  return 0;
}

// 我常常追忆过去 
