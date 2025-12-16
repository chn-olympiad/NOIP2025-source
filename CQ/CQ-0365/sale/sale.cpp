#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
const long long mod=998244353;
long long c,T,n,m,ans=0,a[50005],b[50005],p[50005],dp[50005];
long long pow2(long long a,long long b)
{
	long long ans=1,base=a;
	while(b>0)
	{
		if(b&1)
		{
			ans=ans*base%mod;
		}
		base=base*base%mod;
		b>>=1;
	}
	return ans;
}
bool cmp(long long x,long long y)
{
	if(a[x]*b[y]==a[y]*b[x])
	{
		return a[x]>a[y];
	}
	return a[x]*b[y]>a[y]*b[x];
}
void dfs(long long u)
{
	if(u==n+1)
	{
		long long s=m,sum=0,res=0;
		sort(p+1,p+1+n,cmp);
		for(long long i=1;i<=n;i++)
		{
			if(s>=b[p[i]])
			{
				s-=b[p[i]];
				sum+=a[p[i]];
			}
		}
		dp[0]=0;
		for(long long i=1;i<=n;i++)
		{
			for(long long j=m;j>=b[i];j--)
			{
				dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
			}
		}
		for(long long i=1;i<=m;i++)
		{
			res=max(res,dp[i]);
			dp[i]=0;
		}
		if(sum==res)
		{
			ans=(ans+1)%mod;
		}
		return ;
	}
	b[u]=1;
	dfs(u+1);
	b[u]=2;
	dfs(u+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
			p[i]=i;
		}
		sort(a+1,a+1+n);
		if((c>=7&&c<=9)||(c>=14&&c<=15))
		{
			long long res=pow2(2,n);
			for(long long i=1;i<=n;i++)
			{
				if(2*a[i]>a[n])
				{
					if(a[i]<a[n])
					{
						res=(res+mod-1)%mod;
					}
					long long v=lower_bound(a+1,a+1+n,a[n]-a[i])-a-1;
					if(a[v]+a[i]<a[n])
					{
						res=(res+mod-pow2(2,v)+1)%mod;	
					}
				}		
			}	
			cout<<res<<endl;
			continue;
		}
		if(c==16)
		{
			cout<<pow2(2,n)<<endl;
			continue;
		}
		if(c==17)
		{
			cout<<(pow2(2,n)-(a[1]<a[2]&&2*a[1]>a[2])+mod)%mod<<endl;
			continue;
		}
		if(c==18)
		{
			cout<<pow2(2,n)<<endl;
			continue;			
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
