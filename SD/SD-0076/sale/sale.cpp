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
const ll mod=998244353;
ll ksm(ll a,ll b){
  ll res=1;for(;b;a=a*a%mod,b>>=1)
    if(b&1)res=res*a%mod;
  return res;
}
const int N=5005;
ll fac[10005],ifac[10005];
ll C(int n,int m){
  if(n<0||m<0||n-m<0)return 0;
  return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
void init(){
  fac[0]=1;
  for(int i=1;i<=10000;++i)fac[i]=fac[i-1]*i%mod;
  ifac[10000]=ksm(fac[10000],mod-2);
  for(int i=9999;i>=0;--i)ifac[i]=ifac[i+1]*(i+1)%mod;
}
int n,m;
#define PII pair<int,int>
#define mp make_pair
#define fi first
#define se second
PII c[N];
PII x[N],y[N],z[N],s[N];
int cntx,cnty,cntz,top,used[N];
void solve(){
  read(n);read(m);
  for(int i=1;i<=n;++i){
    int x;read(x);
    c[i]=mp(x,i);
  }
  ll res=ksm(2,n);
  if(m==1){
    printf("%lld\n",res);return;
  }
  for(int i=1;i<=n;++i){
    cntx=0,cnty=0,cntz=0;
    for(int j=1;j<=n;++j){
      if(j==i)continue;
      if(c[j].fi*2<=c[i].fi)z[++cntz]=c[j];
      else if(c[i].fi<c[j].fi||(c[j].fi==c[i].fi&&c[j].se<c[i].se))x[++cntx]=c[j];
      else y[++cnty]=c[j];
    }
    top=0;
    for(int j=1;j<=cntx;++j)s[++top]=x[j],used[x[j].se]=0;
    for(int j=1;j<=cnty;++j)s[++top]=y[j],used[y[j].se]=1;
    int a=0,b=0;
    sort(s+1,s+top+1,[](const PII&a,const PII&b){return a.fi<b.fi||(a.fi==b.fi&&a.se>b.se);});
    sort(z+1,z+cntz+1,[](const PII&a,const PII&b){return a.fi<b.fi;});
    for(int k=1;k<=top;++k){
      int B=c[i].fi,A=s[k].fi;
//      if(i==4)printf("%d:%d %d %d %d %d %d\n",i,cntx,cnty,a,b,A,B);
      ll sum=C(cntx+cnty-a-b-1,m-a-cntx-1);
      if(used[s[k].se]==1)sum=C(cntx+cnty-a-b-1,m-a-cntx-2);
//      if(i==4)printf("%lld\n",sum);
      int p=lower_bound(z+1,z+cntz+1,mp(B-A,0))-z-1;
      ll ret=0;
      if(B>A)sum=sum*ksm(2,p)%mod;
      else sum=0;
//      if(i==4)printf("%lld\n",sum);
//      if(sum>0){
//        printf("%d: %d %d %d %d %d %d %lld\n",i,cntx,cnty,a,b,A,B,sum);
//      }
      res=(res-sum+mod)%mod;
      if(used[s[k].se]==0)a++;
      else b++;
    }
//    printf("%lld\n",res);
  }
  printf("%lld\n",res);
}
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  init();
  int C,T;read(C);read(T);
  while(T--)solve();
  return 0;
}

// 生命瞬间定格在脑海 
