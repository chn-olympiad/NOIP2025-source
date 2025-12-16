#include<cstdio>
#include<queue>
#include<algorithm>
#include<cstdlib>
#include<utility>
#include<ctime>
#define N 100010
#define LL long long
//#define debug
#ifdef debug
#include<iostream>
#endif
using namespace std;
inline LL read()
{ char ch=getchar();bool f=true;LL p=0;
  for(;ch<'0'||'9'<ch;f&=(ch!='-'),ch=getchar());
  for(;'0'<=ch&&ch<='9';p=(p<<3)+(p<<1)+ch-'0',ch=getchar());
  return (f?1:-1)*p;
}
inline void print(const LL &x)
{ if(x<0) { putchar('-'),print(-x); return; }
  if(x<10) { putchar(x+'0'); return; }
  print(x/10),putchar(x%10+'0');
}
struct node
{ int now,nxt,op,id;
};
inline bool operator<(const node &A,const node &B)
{ return A.now==B.now?(A.nxt==B.nxt?A.op<B.op:A.nxt>B.nxt):A.now>B.now;
}
priority_queue<node> q;
const int inf=1e9+7;
int a[N],b[N];
signed main()
{ freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  int n=read(),m=read(),v=inf+inf;
  for(int i=1;i<=n;i++)
	{ a[i]=read(),b[i]=read();
	  v=min(v,a[i]+b[i]);
	}
  LL ans=0;
  bool op=0;
  int s1,s2;
  for(int i=1;i<=n;i++) q.push({a[i],b[i],1,i});
  while(1)
	{ node x=q.top();q.pop();
	  if(x.now>m) break;
	  if(x.op==1)
		{ q.push({b[x.id],a[x.id],2,x.id});
		}
	  else
		{ q.push({a[x.id],b[x.id],1,x.id});
		}
	  if(op==0) s1=x.now;
	  else s2=x.now;
	  op^=1;
	  if(op==0)
		{ if(s1+s2>=v)
			{ ans+=m/v*2;
			  m%=v;
			  if(s1<=m) ans++,m-=s1;
			  if(s2<=m) ans++,m-=s2;
			  break;
			}
		  ans+=2,m-=s1+s2;
		}
	}
  print(ans);
}
