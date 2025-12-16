#include<iostream>
#include<algorithm>
#include<stdio.h>
using namespace std;
const long long mod=998244353;
long long n;
long long a[51000];
long long q;
long long l[51000],r[51000];
long long lo[51000];
bool fl=true;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=2;i<=n;i++) lo[i]=lo[i/2]+1;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",a+i);
	}
	scanf("%lld",&q);
	for(int i=1;i<=q;i++)
	{
		scanf("%lld%lld",l+i,r+i);
		if(l[i]!=r[i]) fl=false;
	}
	if(n<=3000)
	{
		int f[3001][3001][12];
		for(int i=1;i<=n;i++)
		{
			f[i][1][0]=0;
			for(int j=1;j<=i;j++)
			{
				f[i][1][0]+=a[j];
			}
			for(int j=1;j<=n-i;j++)
			{
				f[i][j+1][0]=f[i][j][0]-a[j]+a[j+i];
			}
			for(int j=1;j<12;j++)
			{
				for(int k=1;k<=n-i+1;k++)
				{
					f[i][k][j]=f[i][k][j-1];
					if(k+(1<<j-1)<=n-i+1) f[i][k][j]=max(f[i][k][j],f[i][k+(1<<j-1)][j-1]);
				}
			}
		}
		for(int i=1;i<=q;i++)
		{
			unsigned long long ans=0;
			for(int p=1;p<=n;p++)
			{
				long long k=-0x3f3f3f3f;
				for(int j=l[i];j<=r[i];j++)
				{
					long long len=p-max(1,p-j+1)+1;
					k=max(k,1ll*max(f[j][max(1,p-j+1)][lo[len]],f[j][p-(1<<lo[len])+1][lo[len]]));
				}
				ans^=1ull*k*p;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	if(fl)
	{
		return 0;
	}
	else
	{
		int g[40][51000][20];
		for(int i=1;i<=33;i++)
		{
			g[i][1][0]=0;
			for(int j=1;j<=i;j++)
			{
				g[i][1][0]+=a[j];
			}
			for(int j=1;j<=n-i;j++)
			{
				g[i][j+1][0]=g[i][j][0]-a[j]+a[j+i];
			}
			for(int j=1;j<20;j++)
			{
				for(int k=1;k<=n-i+1;k++)
				{
					g[i][k][j]=g[i][k][j-1];
					if(k+(1<<j-1)<=n-i+1) g[i][k][j]=max(g[i][k][j],g[i][k+(1<<j-1)][j-1]);
				}
			}
		}
		for(int i=1;i<=q;i++)
		{
			unsigned long long ans=0;
			for(int p=1;p<=n;p++)
			{
				long long k=-0x3f3f3f3f;
				for(int j=l[i];j<=r[i];j++)
				{
					long long len=p-max(1,p-j+1)+1;
					k=max(k,1ll*max(g[j][max(1,p-j+1)][lo[len]],g[j][p-(1<<lo[len])+1][lo[len]]));
				}
				ans^=1ull*k*p;
			}
			printf("%llu\n",ans);
		}
		return 0;
	}
	
	return 0;
}
