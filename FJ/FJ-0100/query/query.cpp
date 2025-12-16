#include<cstdio>
#include<algorithm>
#define N 50010
#define LL long long
#define ULL unsigned long long
using namespace std;
inline int read()
{ char ch=getchar();bool f=true;LL p=0;
  for(;ch<'0'||'9'<ch;f&=(ch!='-'),ch=getchar());
  for(;'0'<=ch&&ch<='9';p=(p<<3)+(p<<1)+ch-'0',ch=getchar());
  return (f?1:-1)*p;
}
inline void print(const ULL &x)
{ if(x<0) { putchar('-'),print(-x); return; }
  if(x<10) { putchar(x+'0'); return; }
  print(x/10),putchar(x%10+'0');
}
const LL inf=1e15;
int a[N];
struct Tree
{ struct node
  { int l,r;
	LL mx;
	#define l(x) t[x].l
	#define r(x) t[x].r
	#define mx(x) t[x].mx
  }t[N<<2];
  inline void build(const int &x,const int &l,const int &r)
  { l(x)=l,r(x)=r,mx(x)=-inf;
	if(l==r) return;
	int mid=(l+r)>>1;
	build(x<<1,l,mid),build(x<<1|1,mid+1,r);
  }
  inline void change(const int &x,const int &l,const int &r,const LL &v)
  { if(l<=l(x)&&r(x)<=r)
	  { mx(x)=max(mx(x),v);
		return;
	  }
	int mid=(l(x)+r(x))>>1;
	if(l<=mid) change(x<<1,l,r,v);
	if(r>mid) change(x<<1|1,l,r,v);
  }
  inline LL ask(const int &x,const int &p)
  { if(l(x)==r(x)) return mx(x);
	int mid=(l(x)+r(x))>>1;
	if(p<=mid) return max(mx(x),ask(x<<1,p));
	else return max(mx(x),ask(x<<1|1,p));
  }
}T;
signed main()
{ freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  int n=read();
  for(int i=1;i<=n;i++) a[i]=read();
  int q=read();
  while(q--)
	{ int L=read(),R=read();
	  T.build(1,1,n);
	  for(int len=L;len<=R;len++)
		{ LL s=0;
		  for(int i=1;i<len;i++) s+=a[i];
		  for(int l=1;l<=n;l++)
			{ int r=l+len-1;
			  if(r>n) break;
			  s+=a[r];
			  T.change(1,l,r,s);
			  s-=a[l];
			}
		}
	  ULL ans=0;
	  for(int i=1;i<=n;i++)
		{ ULL k=i*T.ask(1,i);
		  ans^=k;
		}
	  print(ans),putchar('\n');
	}
}
