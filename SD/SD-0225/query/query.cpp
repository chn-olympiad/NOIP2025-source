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
 using ull=unsigned long long;
 const ll INF=0x3f3f3f3f3f3f3f;
 const int N=1e5+5;
 ll n,q,a[N],sum[N];
 struct treenode
 {
  ll mx,tag;
  treenode(){mx=tag=-INF;}
 } tr[N<<2];
 inline void pushup(int p){tr[p].mx=max(tr[p<<1].mx,tr[p<<1|1].mx);}
 inline void pt(int p,ll d)
 {
  tr[p].tag=max(tr[p].tag,d);
  tr[p].mx=max(tr[p].mx,d);
 }
 inline void spread(int p)
 {
  if(tr[p].tag==-INF)return;
  pt(p<<1,tr[p].tag),pt(p<<1|1,tr[p].tag);
  tr[p].tag=-INF;
 }
 inline void build(int p,int pl,int pr)
 {
  if(pl==pr){tr[p].mx=-INF;return;}
  int mid=(pl+pr)>>1;
  build(p<<1,pl,mid),build(p<<1|1,mid+1,pr);
  pushup(p);
 }
 inline void update(int p,int pl,int pr,int L,int R,ll d)
 {
  if(L<=pl&&pr<=R)return pt(p,d);
  int mid=(pl+pr)>>1;spread(p);
  if(L<=mid)update(p<<1,pl,mid,L,R,d);
  if(R>mid)update(p<<1|1,mid+1,pr,L,R,d);
  pushup(p);
 }
 inline ll query(int p,int pl,int pr,int L,int R)
 {
  if(L<=pl&&pr<=R)return tr[p].mx;
  int mid=(pl+pr)>>1;spread(p);ll res=-INF;
  if(L<=mid)res=max(res,query(p<<1,pl,mid,L,R));
  if(R>mid)res=max(res,query(p<<1|1,mid+1,pr,L,R));
  return res;
 }
 inline void mian()
 {
  read(n);
  fo(i,1,n)read(a[i]),sum[i]=sum[i-1]+a[i];
  read(q);
  while(q--)
  {
   ll L,R;
   read(L,R);
   build(1,1,n);
   fo(l,1,n)fo(r,l+L-1,min(n,l+R-1))update(1,1,n,l,r,sum[r]-sum[l-1]);
   ull ans=0;
   fo(i,1,n)ans^=1ull*i*query(1,1,n,i,i);
   wr(ans),putchar(10);
  }
 }
}
int main()
{
 freopen("query.in","r",stdin);
 freopen("query.out","w",stdout);
 my_namespace::mian();
 return 0;
}