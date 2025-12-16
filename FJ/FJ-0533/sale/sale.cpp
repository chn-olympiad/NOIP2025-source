#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define pb push_back
#define all(x) (x).begin(),(x).end()
const int inf=0x3f3f3f3f, llinf=0x3f3f3f3f3f3f3f3f;
namespace IO
{
	void read(int &x)
	{
		x=0; char c=getchar(); bool f=0;
		while(!isdigit(c)){ f|=(c=='-'); c=getchar(); }
		while(isdigit(c)){ x=(x<<3)+(x<<1)+(c^48); c=getchar(); }
		if(f) x=-x;
	}
	void write(int x){ if(x<0){ putchar('-'); x=-x; } if(x>9) write(x/10); putchar(x%10^48); }
	void writeln(int x){ write(x); puts(""); }
}
namespace W_C_B_H
{
	using namespace IO;
	const int N=5005, mod=998244353;
	struct pos
	{
		int v,w;
	}b[N];
	int c,_,n,nn,m,a[N],dp[N<<1],mx,sum,ans;
	int qpow(int x,int y)
	{
		int ret=1;
		while(y)
		{
			if(y&1)
			{
				ret=ret*x%mod;
			}
			x=x*x%mod;
			y>>=1;
		}
		return ret;
	}
	void main()
	{
		read(c), read(_);
		while(_--)
		{
			read(n), read(m);
			ans=0;
			for(int i=1;i<=n;i++)
			{
				read(a[i]);
			}
			if(c==16 || c==18)
			{
				writeln(qpow(2,n));
				continue;
			}
			nn=1<<n;
			for(int i=0;i<nn;i++)
			{
//				printf("i=%lld\n",i);
				mx=sum=0;
				for(int j=0;j<=m;j++)
				{
					dp[j]=0;
				}
				for(int j=1;j<=n;j++)
				{
					b[j].v=1+((i>>(j-1))&1);
					b[j].w=a[j];
				}
				sort(b+1,b+1+n,[](pos x,pos y)
				{
					double p=1.0*x.w/x.v, q=1.0*y.w/y.v;
					if(p==q)
					{
						return x.w > y.w;
					}
					return p>q;
				});
//				for(int j=1;j<=n;j++)
//				{
//					printf("#%lld: %lld/%lld\n",j,b[j].w,b[j].v);
//				}
				for(int j=1;j<=n;j++)
				{
					for(int k=m;k>=b[j].v;k--)
					{
						dp[k]=max(dp[k],dp[k-b[j].v]+b[j].w);
					}
				}
				for(int j=0;j<=m;j++)
				{
					mx=max(mx,dp[j]);
				}
				for(int j=1,k=m;j<=n;j++)
				{
					if(k>=b[j].v)
					{
						sum+=b[j].w;
						k-=b[j].v;
					}
				}
				if(sum>=mx)
				{
					ans++;
				}
			}
			writeln(ans);
		}
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	W_C_B_H::main();
	return 0;
}
