#include<cstdio>
#include<algorithm>
#include<cstdlib>
#include<ctime>
#define N 5010
#define LL long long
#define debug
//#define debug2
#ifdef debug
#include<iostream> 
#endif
using namespace std;
inline int read()
{ char ch=getchar();bool f=true;LL p=0;
  for(;ch<'0'||'9'<ch;f&=(ch!='-'),ch=getchar());
  for(;'0'<=ch&&ch<='9';p=(p<<3)+(p<<1)+ch-'0',ch=getchar());
  return (f?1:-1)*p;
}
inline void print(const int &x)
{ if(x<0) { putchar('-'),print(-x); return; }
  if(x<10) { putchar(x+'0'); return; }
  print(x/10),putchar(x%10+'0');
}
const int mod=998244353;
inline int qp(int x,int k)
{ int ans=1;
  while(k)
	{ if(k&1) ans=1LL*ans*x%mod;
	  x=1LL*x*x%mod,k>>=1;
	}
  return ans;
}
int f1[N<<2],f2[N<<2],two[N<<2];
inline void pre()
{ int up=N<<2;
  f1[0]=1;
  for(int i=1;i<up;i++) f1[i]=1LL*f1[i-1]*i%mod;
  f2[up-1]=qp(f1[up-1],mod-2);
  for(int i=up-1;i;i--) f2[i-1]=1LL*i*f2[i]%mod;
  two[0]=1;
  for(int i=1;i<up;i++) two[i]=(two[i-1]<<1)%mod;
}
inline int C(const int &n,const int &m)
{ return n<0||m<0||n<m?0:1LL*f1[n]*(1LL*f2[m]*f2[n-m]%mod)%mod;
}
int a[N],w[N];
inline bool cmp111(const int &x,const int &y)
{ return a[x]*w[y]==a[y]*w[x]?(a[x]==a[y]?x<y:a[x]>a[y]):a[x]*w[y]>a[y]*w[x];
}
int p[N];
bool bbb1[N];
inline LL getans1(const int &n,const int &m)
{ for(int i=1;i<=n;i++) p[i]=i;
  for(int i=1;i<=n;i++) bbb1[i]=false;
  sort(p+1,p+n+1,cmp111);
  int num=m;
  LL ans=0;
  for(int i=1;i<=n;i++)
	{ int x=p[i];
	  if(w[x]>num) continue;
	  num-=w[x],ans+=a[x];
	  bbb1[x]=true;
	}
  return ans;
}
bool bbb2[N];
inline bool cmp222(const int &x,const int &y)
{ return a[x]>a[y];
}
inline LL getans2(const int &n,const int &m)
{ for(int i=1;i<=n;i++) p[i]=i;
  #ifdef debug
  cerr<<"bbbbbbb\n";
  #endif
  for(int i=1;i<=n;i++) bbb2[i]=false;
  sort(p+1,p+n+1,cmp222);
  int num=m;
  LL ans=0;
  for(int i=1;i<=n;i++)
	{ int x=p[i];
	  if(bbb2[x]) continue;
	  if(w[x]>num) continue;
	  if(w[x]==1)
		{ num-=w[x],ans+=a[x];
		  bbb2[x]=true;
		  continue;
		}
	  for(int j=i+1;j<=n;j++)
		{ int y=p[j];
		  if(bbb2[y]) continue;
		  if(w[y]==2) continue;
		  if(2*a[y]<=a[x]) break;
		  for(int k=i+1;k<=n;k++)
			{ if(k==j) continue;
			  int z=p[k];
			  if(bbb2[z]) continue;
			  if(w[z]==2) continue;
			  if(a[y]+a[z]<a[x]) break;
			  #ifdef debug
			  cerr<<endl;
			  cerr<<"ccc\n";
			  cerr<<y<<' '<<z<<endl;
			  cerr<<"ccc\n";
			  #endif
			  num-=w[y],num-=w[z];
			  ans+=a[y],ans+=a[y];
			  bbb2[y]=true,bbb2[z]=true;
			  break;
			}
		}
	  if(w[x]>num) continue;
	  num-=w[x],ans+=a[x];
	  bbb2[x]=true;
	}
  return ans;
}
bool bbb3[N];
inline LL getans3(const int &n,const int &m)
{ for(int i=1;i<=n;i++) p[i]=i;
  for(int i=1;i<=n;i++) bbb3[i]=false;
  sort(p+1,p+n+1,cmp111);
  int num=m;
  LL ans=0;
  for(int i=1;i<=n;i++)
	{ int x=p[i];
	  if(w[x]>num) continue;
	  if(num==2&&w[x]==2)
		{ for(int j=1;j<=n;j++)
			{ if(j==i) continue;
			  int y=p[j];
			  if(bbb3[y]) continue;
			  if(w[y]==2) continue;
			  for(int k=1;k<=n;k++)
				{ if(k==i||k==j) continue;
				  int z=p[k];
				  if(bbb3[z]) continue;
				  if(w[z]==2) continue;
				  if(a[y]+a[z]>a[x])
					{ num-=w[y]+w[z];
					  ans+=a[y]+a[z];
					  bbb3[y]=bbb3[z]=true;
					}
				}
			}
		}
	  if(w[x]>num) continue;
	  num-=w[x],ans+=a[x];
	  bbb3[x]=true;
	}
  return ans;
}
LL ddp[N<<2];
inline LL getans4(const int &n,const int &m)
{ for(int i=0;i<=m;i++) ddp[i]=0;
  for(int i=1;i<=n;i++)
	{ for(int j=m;j>=w[i];j--)
		{ ddp[j]=max(ddp[j],ddp[j-w[i]]+a[i]);
		}
	}
  LL ans=0;
  for(int i=0;i<=m;i++) ans=max(ans,ddp[i]);
  return ans;
}
LL ansans=0;
inline void dfsdfs(const int &x,const int &n,const int &m)
{ if(x==n)
	{ LL ans1=getans1(n,m);
//	  LL ans2=getans2(n,m);
//	  LL ans2=getans3(n,m);
	  LL ans2=getans4(n,m);
	  #ifdef debug
	  if(ans1>ans2)
		{ cerr<<"cnm\n";
		  cerr<<"m="<<m<<endl;
		  cerr<<"ans1="<<ans1<<' ';
		  cerr<<"ans2="<<ans2<<endl;
		  for(int i=1;i<=n;i++)
			{ cerr<<a[i]<<' ';
			}
		  cerr<<endl;
		  for(int i=1;i<=n;i++)
			{ cerr<<w[i]<<' ';
			}
		  cerr<<endl;
		  for(int i=1;i<=n;i++)
			{ cerr<<bbb1[i]<<' ';
			}
		  cerr<<endl;
		  for(int i=1;i<=n;i++)
			{ cerr<<bbb2[i]<<' ';
			}
		  cerr<<endl;
		  exit(0);
		}
	  #endif
	  if(ans1==ans2) ansans++;
	  return;
	}
  w[x+1]=1;
  dfsdfs(x+1,n,m);
  w[x+1]=2;
  dfsdfs(x+1,n,m);
}
inline void bf0(const int &n,const int &m)
{ ansans=0,dfsdfs(0,n,m),print(ansans),putchar('\n');
}
inline bool cmp444(const int &x,const int &y)
{ return x>y; 
}
inline void solve0(const int &n)
{ sort(a+1,a+n+1,cmp444);
  #ifdef debug2
  for(int i=1;i<=n;i++)
	{ cerr<<a[i]<<' ';
	}
  cerr<<endl;
  #endif
  int sum=two[n],s=0;
  int mx=a[1];
  for(int i=2;i<=n;i++)
	{ if(a[i]*2<=mx) continue;
	  for(int j=i+1;j<=n;j++)
		{ if(a[i]+a[j]>=mx) continue;
		  #ifdef debug2
		  cerr<<i<<' '<<j<<endl;
		  #endif
		  s=(s+two[n-j])%mod;
		}
	  if(a[i]<mx) s=(s+1)%mod;
	}
  #ifdef debug2
  cerr<<s<<endl;
  #endif
  print((sum+mod-s)%mod),putchar('\n');
}
signed main()
{ freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  pre();
  int c=read(),t=read();
  while(t--)
	{ int n=read(),m=read();
	  for(int i=1;i<=n;i++) a[i]=read();
	  if(c==18)
		{ print(two[n]);
		  putchar('\n');
		  continue;
		}
	  if(7<=c&&c<=9)
		{ solve0(n);
		  continue;
		}
	  if(14<=c&&c<=15)
		{ solve0(n);
		  continue;
		}
	  if(c<=25)
		{ bf0(n,m);
		  continue;
		}
	}
}
/*
7 1
3 2
1 3 5
*/
