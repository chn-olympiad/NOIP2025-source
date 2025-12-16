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
#define ull unsigned long long
#define ll long long
const int N=5e4+5;
const ll inf=10000000000000000;
int n,a[N];
int q;
ll k[N];
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  read(n);
  for(int i=1;i<=n;++i)read(a[i]);
  read(q);
  while(q--){
    int L,R;read(L);read(R);
    for(int i=1;i<=n;++i)k[i]=-inf;
    for(int l=1;l<=n;++l){
      ll sum=0;
      for(int r=l;r-l+1<=R&&r<=n;++r){
        sum+=a[r];
        if(r-l+1>=L)
          for(int i=l;i<=r;++i)k[i]=max(k[i],sum);
      }
    }
    ull res=0;
    for(int i=1;i<=n;++i){
      res^=(1llu*k[i]*i);
    }
    printf("%llu\n",res);
  }
  return 0;
}
