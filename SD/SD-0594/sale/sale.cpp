#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>
//!noip@Nov29,2025:dream
using namespace std;
int read()
{
	char c;
	int x=0,f=1;
	c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
int a[505];
int dp[505][1003];
int dfsa[505];
struct op
{
	double ra;
	int id;
}rp[505];
bool cmp(op x ,op y)
{
	return x.ra >y.ra;
}
long long ans;
const long long mod=998244353;
void dfs(int n,int m,int pos)
{
	if(pos==n+1)
	{
//		for(int i=1;i<=n;i++)
//		{
//			cout<<dfsa[i]<<' '<<a[i]<<'\n';
//		}
		for(int j=1;j<=m;j++)
		{
			for(int i=1;i<=n;i++)
			{
				if(j>=dfsa[i])
				{
					dp[i][j]=max(dp[i-1][j],dp[i-1][j-dfsa[i]]+a[i]);
				}
				else
				{
					dp[i][j]=dp[i-1][j];
				}
			}
		}
//		for(int i=1;i<=n;i++)
//		{
//			for(int j=1;j<=m;j++)
//			{
//				cout<<dp[i][j]<<" "<<i<<' '<<j<<"\n";
//			}cout<<'\n';
//		}
		for(int i=1;i<=n;i++)
		{
			rp[i].id =i;
			rp[i].ra =1.0*a[i]/dfsa[i];
		}
		sort(rp+1,rp+1+n,cmp);
		double tm=1.0*m,tot=0;
		
		for(int i=1;i<=n;i++)
		{
			if(tm>=dfsa[rp[i].id] )
			{
				tot+=a[rp[i].id ];
				tm-=dfsa[rp[i].id ];
			}
		}
		if(tot==dp[n][m])
		{
			ans++;
//			cerr<<tot<<' '<<dp[n][m]<<'\n';
		}
		return;
	}
	for(int i=1;i<=2;i++)
	{
		dfsa[pos]=i;
		dfs(n,m,pos+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	c=read(),t=read();
	while(t--)
	{
		int n,m;
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				dp[i][j]=0;
			}
			a[i]=0;
			dfsa[i]=0;
			rp[i].id =0,rp[i].ra =0.0;
		}
		int f=0;
		
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
			if(a[i]!=a[i-1])
			{
				f=1;
			}
		}
		if(f==0)
		{
			long long ans1=1;
			for(int i=1;i<=n;i++)
			{
				ans1=ans1*2%mod;
			}
			printf("%lld\n",ans1);
			continue;
		}
		
		
		if(m==2&&n>=40)
		{
			sort(a+1,a+1+n);
			int l=1,r=n,ans;
			while(l<=r)
			{
				int mid=(l+r)/2;
				if(1.0*a[mid]<1.0*a[n]/2)
				{
					l=mid+1;
					ans=mid;
				}
				else{
					r=mid-1;
				}
			}
			long long ans1=1;
			for(int i=1;i<=ans;i++)
			{
				ans1=ans1*2%mod;
			}
			long long ans2=1;
			for(int i=1;i<n;i++)
			{
				ans2=ans2*2%mod;
			}
			long long ansn=(ans1+ans2)%mod;
			printf("%lld\n",ansn);
			continue;
		}
		dfs(n,m,1);
		printf("%lld\n",ans);
		
	}
	return 0;
 } 
 /*
 
 0 1
 3 2
 1 3 5
 */
