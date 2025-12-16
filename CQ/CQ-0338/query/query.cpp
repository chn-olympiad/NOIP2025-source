#include<cstdio>
#include<cmath>
#include<algorithm>
using namespace std;

#define N 50005
#define int long long

namespace code
{
	int n,q;
	int a[N],b[N];
	int st[N][20],Log[N];
	int maxs[N<<2],tags[N<<2];
	
	void modify(int u,int l,int r,int x,int y,int v)
	{
		if(y<l||r<x) return;
		if(x<=l&&r<=y)
		{
			maxs[u]=max(maxs[u],v);
			tags[u]=max(tags[u],v);
			return;
		}
		int mid=l+r>>1;
		modify(u<<1,l,mid,x,y,v);
		modify(u<<1|1,mid+1,r,x,y,v);
		maxs[u]=max(max(maxs[u<<1],maxs[u<<1|1]),tags[u]);
	}
	
	int query(int u,int l,int r,int x,int y)
	{
		if(y<l||r<x) return -9e18;
		if(x<=l&&r<=y) return maxs[u];
		int mid=l+r>>1;
		return max(max(query(u<<1,l,mid,x,y),query(u<<1|1,mid+1,r,x,y)),tags[u]);
	}
	
	void init()
	{
		for(int i=2;i<=n;++i)
			Log[i]=Log[i>>1]+1;
		for(int i=1;i<=n;++i)
			st[i][0]=b[i];
		for(int j=1;1<<j<=n;++j)
			for(int i=1;i+(1<<j)-1<=n;++i)
				st[i][j]=max(st[i][j-1],st[i+(1<<j-1)][j-1]);
	}
	
	int query(int l,int r)
	{
		int t=Log[r-l+1];
		return max(st[l][t],st[r-(1<<t)+1][t]);
	}
	
	unsigned int mod(long double x,long double y)
	{
		long double t=powl(2,64);
		return x*y-floorl(x*y/t)*t;
	}
	
	signed main()
	{
		scanf("%lld",&n);
		for(int i=1;i<=n;++i)
			scanf("%lld",&a[i]),
			b[i]=b[i-1]+a[i];
		init();
		scanf("%lld",&q);
		while(q--)
		{
			int l,r;
			scanf("%lld%lld",&l,&r);
			if(l==r&&1)
			{
				for(int i=1;i<=n<<2;++i)
					maxs[i]=tags[i]=-9e18;
				for(int i=1,j=l;j<=n;++i,++j)
					modify(1,1,n,i,j,b[j]-b[i-1]);
				unsigned int ans=0;
				for(int i=1;i<=n;++i)
					ans^=mod(query(1,1,n,i,i),i);
				printf("%llu\n",ans);
			}
			else
			{
				unsigned int ans=0;
				for(int i=1;i<=n;++i)
				{
					int res=-9e18;
					for(int j=max(1ll,i-r+1);j<=min(i,n-l+1);++j)
						res=max(res,query(max(i,j+l-1),min(n,j+r-1))-b[j-1]);
					ans^=mod(res,i);
					// ans^=res*i;
				}
				printf("%llu\n",ans);
			}
		}
		return 0;
	}
}

signed main()
{
	// freopen("query4.in","r",stdin);
	freopen("query.out","w",stdout);
	freopen("query.out","w",stdout);
	code::main();
	return 0;
}/*
r-l+1 >= L
r-l+1 <= R
*/