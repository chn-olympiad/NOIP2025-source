#include<bits/stdc++.h>
using namespace std;
const long long MAXN=51010,MAXP=3030;
long long p[MAXN],n,m,pb[MAXP][MAXP],q[MAXN],b[MAXN],pvb[33][33][MAXN],rv[MAXN];
struct segtree
{
	long long l,r,minn;
} a[MAXN*4];
void pushup(long long x)
{
	a[x].minn=max(a[x*2].minn,a[x*2+1].minn);
	return;
}
void build(long long x,long long l,long long r)
{
	a[x].l=l;
	a[x].r=r;
	if(l==r)
	{
		a[x].minn=b[l];
		return;
	}
	long long mid=(a[x].l+a[x].r)/2;
	build(x*2,l,mid);
	build(x*2+1,mid+1,r);
	pushup(x);
	return;
}
long long query(long long x,long long l,long long r)
{
	if(a[x].l==l&&a[x].r==r)
	{
		return a[x].minn;
	}
	long long mid=(a[x].l+a[x].r)/2,ans=-1e18;
	if(l<=mid)
	{
		ans=max(ans,query(x*2,l,min(mid,r)));
	}
	if(r>=mid+1)
	{
		ans=max(ans,query(x*2+1,max(l,mid+1),r));
	}
	return ans;
}
void solve(long long d)
{
	long long i;
	for(i=d;i<=n;i++)
	{
		b[i-d+1]=p[i]-p[i-d];
	}
	build(1,1,n-d+1);
	for(i=1;i<=n;i++)
	{
		q[i]=query(1,max(1ll,i-d+1),min(i,n-d+1));
	}
	return;
}
unsigned long long fix(long long x)
{
	if(x<0)
	{
		x+=(1ll<<63ll);
	}
	unsigned long long t=x;
	t+=(1ll<<63ll);
	return t;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	long long i,j,k,l,r;
	unsigned long long ans;
	unsigned long long ta,tb;
	scanf("%lld",&n);
	for(i=1;i<=n;i++)
	{
		scanf("%lld",&p[i]);
		p[i]+=p[i-1];
	}
	if(n<=3000)
	{
		for(i=1;i<=n;i++)
		{
			solve(i);
			for(j=1;j<=n;j++)
			{
				pb[i][j]=q[j];
			}
		}
		scanf("%lld",&m);
		for(i=1;i<=m;i++)
		{
			scanf("%lld%lld",&l,&r);
			for(j=1;j<=n;j++)
			{
				rv[j]=-1e18;
			}
			for(k=l;k<=r;k++)
			{
				for(j=1;j<=n;j++)
				{
					rv[j]=max(rv[j],pb[k][j]);
				}
			}
			ans=0;
			for(j=1;j<=n;j++)
			{
				ta=j;
				tb=rv[j];
				ans^=(ta*tb);
			}
			printf("%llu\n",ans);
		}
	}
	else
	{
		long long l,r;
		for(i=1;i<=32;i++)
		{
			solve(i);
			for(j=1;j<=n;j++)
			{
				pvb[i][i][j]=q[j];
			}
		}
		for(i=1;i<=32;i++)
		{
			for(j=i+1;j<=32;j++)
			{
				for(k=1;k<=n;k++)
				{
					pvb[i][j][k]=max(pvb[i][j-1][k],pvb[j][j][k]);
				}
			}
		}
		scanf("%lld",&m);
		for(i=1;i<=m;i++)
		{
			scanf("%lld%lld",&l,&r);
			if(r<=32)
			{
				ans=0;
				for(j=1;j<=n;j++)
				{
					ta=j;
					tb=pvb[l][r][j];
					ans^=(ta*tb);
				}
				printf("%llu\n",ans);
			}
			else
			{
				for(j=1;j<=n;j++)
				{
					rv[j]=-1e18;
				}
				for(k=l;k<=r;k++)
				{
					solve(k);
					for(j=1;j<=n;j++)
					{
						rv[j]=max(rv[j],q[j]);
					}
				}
				ans=0;
				for(j=1;j<=n;j++)
				{
					ta=j;
					tb=rv[j];
					ans^=(ta*tb);
				}
				printf("%llu\n",ans);
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

// Give up.
