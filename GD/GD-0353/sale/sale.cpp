#include <bits/stdc++.h>
using namespace std;
int n,m;
int a[5007];
int w[5007];
long long dp[10007];
int p[5007];
int cmp(int x,int y)
{
	if(2ll*a[x]/w[x]==2ll*a[y]/w[y]) if(a[x]!=a[y]) return a[x]>a[y]; else return x<y;
	return 2ll*a[x]/w[x]>2ll*a[y]/w[y];
}
long long ans=0;
int check()
{
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=w[i];j--)
		{
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		}
	}
	for(int i=1;i<=n;i++) p[i]=i;
	sort(p+1,p+1+n,cmp);
	long long ans=0,k=m;
	for(int i=1;i<=n;i++)
	{
		if(k>=w[p[i]]) k-=w[p[i]],ans+=a[p[i]];
	}
	return ans==dp[m];
}
void dfs(int step)
{
	if(step==n+1)
	{
		if(check()) ans++;
		return;
	}
	w[step]=1;
	dfs(step+1);
	w[step]=2;
	dfs(step+1);
	return;
}
const int mod=998244353;
long long fpow(long long a,int n)
{
	long long res=1;
	while(n)
	{
		if(n&1) (res*=a)%=mod;
		(a*=a)%=mod;
		n>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==16)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<fpow(2,n)<<endl;
		}
		return 0;
	}
	if(c==-1)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+1+n);
			long long wa=0;
			for(int i=2;i<n;i++)
			{
				for(int j=1;j<i;j++)
				{
					if(2*a[i]>a[n]&&2*a[j]>a[n]&&a[i]+a[j]<a[n]) (wa+=fpow(2,j-1))%=mod;
				}
			}
			if(2*a[1]>a[n]&&a[1]<a[n]) wa++;
			if(wa>=mod) wa-=mod;
			ans=(mod+fpow(2,n)-wa)%mod;
			cout<<ans<<endl;
		}
		return 0;
	}
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
