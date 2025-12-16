#include <bits/stdc++.h>
#define fo(i,a,b) for(ll i=(a);i<=(b);++i)
#define Fo(i,a,b) for(ll i=(a);i>=(b);--i)
using namespace std;
template<class T>inline void read(T &x)
{
 x=0;int f=1,c=getchar();while(c<'0'||c>'9')f^=(c=='-'),c=getchar();
 while(c>='0'&&c<='9'){x=(x<<1)+(x<<3)+(c^48),c=getchar();}x=f?x:-x;
}
template<class T>inline void wr(T x)
{
 if(x<0){putchar('-'),x=-x;}static int buf[20],top=0;while(x){buf[++top]=x%10,x/=10;}
 if(!top){buf[++top]=0;}while(top){putchar(buf[top--]^'0');}
}
template<class T,class ...A>inline void read(T &x,A &...a){read(x),read(a...);}
namespace my_namespace
{
 using ll=long long;
 const ll mod=998244353,N=50005;
 ll n,m,a[N],w[N],dp[20][20],id[N];
 inline void solve1()
 {
  ll ans=1;
  fo(i,1,n)ans=ans*2%mod;
  wr(ans),putchar(10);
 }
 inline void solve()
 {
  read(n,m);
  ll mx=0,mn=0x3f3f3f3f3f3f3f3f;
  fo(i,1,n)read(a[i]),mx=max(mx,a[i]),mn=min(mn,a[i]);
  if(mn==mx)return solve1();
  ll ans=0;
  fo(at,0,(1<<n)-1)
  {
   ll S=at;
   fo(i,1,n)w[i]=((S>>(i-1))&1)+1;
   bool ok=true;
   fo(i,1,n)id[i]=i;
   sort(id+1,id+1+n,[&](int x,int y)
   {
    double xx=1.0*a[x]/w[x];
    double xy=1.0*a[y]/w[y];
    if(xx!=xy)return xx>xy;
    return a[x]>a[y];
   });
   ll res=m,ans1=0;
   fo(i,1,n)
   {
    if(res>=w[id[i]])res-=w[id[i]],ans1+=a[id[i]];
    else continue;
   }
   memset(dp,0,sizeof(dp));
   ll sum=0;
   fo(i,1,n)
   {
    sum+=w[i];
    fo(j,1,min(sum,m))
    {
     dp[i][j]=dp[i-1][j];
     if(j>=w[i])dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
    }
   }
   ll ans2=0;
   fo(i,1,m)ans2=max(ans2,dp[n][i]);
   // if(ans1!=ans2)
   // {
   //  cerr<<"Ans "<<ans1<<" "<<ans2<<endl;
   //  fo(i,1,n)wr(w[i]),putchar(' ');
   //  puts("");
   // }
   if(ans1==ans2) ans++;
  }
  wr(ans),putchar(10);
 }
 inline void mian()
 {
  ll ___,T;
  read(___,T);
  while(T--)solve();
 }
}
int main()
{
 freopen("sale.in","r",stdin);
 freopen("sale.out","w",stdout);
 my_namespace::mian();
 return 0;
}
