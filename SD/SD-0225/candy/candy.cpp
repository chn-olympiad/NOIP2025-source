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
 const int N=1e5+5;
 ll n,m,x[N],y[N],s[N],ans;
 using node=pair<ll,pair<ll,ll>>;
 inline void mian()
 {
  read(n,m);
  fo(i,1,n)read(x[i],y[i]),s[i]=x[i]+y[i];
  sort(s+1,s+1+n);
  sort(x+1,x+1+n);
  ll sum=0;x[0]=0;
  fo(i,0,n)
  {
   sum+=x[i];
   if(sum>m)break;
   ll res=i,tmp=m-sum;
   if(tmp>s[1])res+=tmp/s[1]*2;
   ans=max(ans,res);
  }
  wr(ans),putchar(10);
 }
}
int main()
{
 freopen("candy.in","r",stdin);
 freopen("candy.out","w",stdout);
 my_namespace::mian();
 return 0;
}