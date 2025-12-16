#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<ctime>
#include<set>
#define N 8010
#define LL long long
using namespace std;
inline int read()
{ char ch=getchar();bool f=true;int p=0;
  for(;ch<'0'||'9'<ch;f&=(ch!='-'),ch=getchar());
  for(;'0'<=ch&&ch<='9';p=(p<<3)+(p<<1)+ch-'0',ch=getchar());
  return (f?1:-1)*p;
}
inline void print(const LL &x)
{ if(x<0) { putchar('-'),print(-x); return; }
  if(x<10) { putchar(x+'0'); return; }
  print(x/10),putchar(x%10+'0');
}
int to[N],nxt[N],head[N],e;
inline void add(const int &x,const int &y)
{ to[++e]=y,nxt[e]=head[x],head[x]=e;
}
int a[N];
set<int> s[N];
LL res;
inline void dfs(const int &x)
{ s[x].insert(a[x]);
  for(int i=head[x];i;i=nxt[i])
	{ int y=to[i];
	  dfs(y);
	  for(auto it=s[y].begin();it!=s[y].end();it++)
		{ int v=(*it);
		  s[x].insert(v);
		}
	  s[y].clear();
	}
  int mex=0;
  for(auto it=s[x].begin();it!=s[x].end();it++)
	{ int v=(*it);
	  if(v==mex) mex++;
	  else break;
	}
  res+=mex;
}
LL ans;
inline void dfsdfs(const int &x,const int &n)
{ if(x==n)
	{ res=0;
	  dfs(1);
	  s[1].clear();
	  ans=max(ans,res);
	  return;
	}
  for(int i=0;i<n;i++)
	{ a[x+1]=i;
	  dfsdfs(x+1,n);
	}
}
inline void solve0(const int &n)
{ ans=0;
  dfsdfs(0,n);
  print(ans),putchar('\n');
}
signed main()
{ freopen("tree.in","r",stdin);
  freopen("tree.out","w",stdout);
  int T=read();
  while(T--)
	{ int n=read(),m=read();
	  for(int i=2;i<=n;i++)
		{ int p=read();
		  add(p,i);
		}
	  solve0(n);
	  for(int i=1;i<=n;i++) head[i]=0;
	  e=0;
	}
}
