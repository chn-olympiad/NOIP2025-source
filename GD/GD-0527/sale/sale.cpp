#include<bits/stdc++.h>
using namespace std;
long long t,n,m,cc,mod=998244353,db[5000][5000],ans=0,q[10000],dp[5000][5000];
struct hhw
{
	double a;
	long long y,x;
}g[20000];
bool cmp(hhw ss1,hhw ss2)
{
	return ss1.a>ss2.a;
}
void ras(long l,long r,long deep)
{
	if(deep>n) return;
	long mid=l+(r-l)/2;
	for(long i=l;i<=mid;i++) 
	{
		db[i][deep]=1;
		ras(l,mid,deep+1);
	}
	for(long i=mid+1;i<=r;i++) 
	{
		db[i][deep]=2;
		ras(mid+1,r,deep+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	for(long len=1;len<=t;len++)
	{
		cin>>n>>m;
		ans=0;
		memset(g,0,sizeof(g));
		memset(db,0,sizeof(db));
		memset(q,0,sizeof(q));
		for(long i=1;i<=n;i++)	cin>>q[i];
		ras(1,pow(2,n),1);
		for(long i=1;i<=pow(2,n);i++)
		{
			memset(dp,0,sizeof(dp));
			long s1=0,m1;
			m1=m;
			for(long j=1;j<=n;j++)
			{
				double b1,b2;
				g[j].x=db[i][j];
				g[j].y=q[j];b1=g[j].y; b2=g[j].x;
				g[j].a=b1/b2;
			}
			sort(g+1,g+n+1,cmp);
			for(long j=1;j<=n;j++)
			{
				if(m1<g[j].x)  continue;
				s1+=g[j].y; m1-=g[j].x;
			}
			for(long i=1;i<=n;i++)
			{
				for(long j=1;j<=m;j++)
				{
					if(j>=g[i].x) 
						dp[i][j]=max(dp[i-1][j],dp[i-1][j-g[i].x]+g[i].y);
					else
					dp[i][j]=dp[i-1][j];
				}
			}
			if(dp[n][m]==s1) ans++;
			ans%=mod;
		}
		cout<<ans;
	}
	return 0;
} 
