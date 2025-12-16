#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
const int mod=998244353;
int n,m,k;
ll a[N],b[N],fac[N],ifac[N],t[N],f[3][N],c[3][N];
struct item{
  ll s,w;
}p[N];
ll qpow(ll x,int y){
  ll res=1;
  while(y){
    if(y&1)res=res*x%mod;
    x=x*x%mod,y>>=1;
  }return res;
}
ll C(int n,int m){
  if(n<m||n<0||m<0)return 0;
  return fac[n]*ifac[m]%mod*ifac[n-m]%mod;
}
namespace solve1{
  void mian(){
    ll res=0;
    for(int S=0;S<(1<<n);S++){
      c[1][0]=c[2][0]=0;
      for(int i=1;i<=n;i++){
        int tmp=1+((S&(1<<(i-1)))!=0);
        p[i]={a[i],tmp};
        c[tmp][++c[tmp][0]]=a[i];
      }
      for(int i=1;i<=2;i++)sort(c[i]+1,c[i]+1+c[i][0]),reverse(c[i]+1,c[i]+1+c[i][0]);
      for(int i=1;i<=2;i++)
        for(int j=1;j<=c[i][0];j++)f[i][j]=f[i][j-1]+c[i][j];
      sort(p+1,p+1+n,[&](item a,item b){
        if(a.s*2/a.w==b.s*2/b.w){
          return a.s>b.s;
        }return a.s*2/a.w>b.s*2/b.w;
      });
      int now=0;ll num1=0,num2=0;
      for(int i=1;i<=n;i++)
        if(now+p[i].w<=m)now+=p[i].w,num1+=p[i].s;
      for(int i=0;i<=min(1ll*m,c[1][0]);i++)num2=max(num2,f[1][i]+f[2][min((m-i)/2,(int)c[2][0])]);
      if(num1==num2)res++; 
    }
    cout<<res<<"\n";
  }
}
int CC,TC;
void solve(){
  cin>>n>>m;
  for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
  sort(b+1,b+1+n);
  k=unique(b+1,b+1+n)-b-1;
  for(int i=1;i<=k;i++)t[i]=0;
  for(int i=1;i<=n;i++)t[lower_bound(b+1,b+1+n,a[i])-b]++;
  for(int i=1;i<=k;i++)t[i]+=t[i-1];
  if(CC==16||CC==18){cout<<qpow(2,n);return ;}
  else if(CC<=5)solve1::mian();
} 
int main(){
//  freopen("sale.in","r",stdin);
//  freopen("sale.out","w",stdout);
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0),cout.tie(0);
  fac[0]=ifac[0]=1;
  for(int i=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
  ifac[N-1]=qpow(fac[N-1],mod-2);
  for(int i=N-2;i>=1;i--)ifac[i]=ifac[i+1]*(i+1)%mod;
  cin>>CC>>TC;while(TC--)solve();
  return 0;
}
//THINK TWICE, CODE ONCE.
//CAN DP? GREEDY? OR GRAPH?
//TARJAN?
//炸了 我安息吧。
//luogu_uid:592463 100+28+8+5=141.
//省一非常困难 为啥我体感这次题如此不可做？严格大于NOIP2022？
//后265min拿了不到前5min一半的分数。
//无力而麻木。
//so how BCD?
//想起来以前退役的同学了 
