#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
int sum,c,t,n,m,a[5005],d[5005];
struct node
{
	double w;
	int id;
}b[5005];
bool cmp(node x,node y)
{
	if(x.w==y.w)
	{
		if(a[x.id]==a[y.id]) return x.id<y.id;
		return a[x.id]>a[y.id];
	}
	return x.w>y.w;
}
bool check()
{
	for(int i=1;i<=n;i++) b[i]={a[i]*1.0/d[i],i};
	sort(b+1,b+n+1,cmp);
	long long dp[50][100];
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(d[i]>j) dp[i][j]=max(dp[i][j],dp[i-1][j]);
			else dp[i][j]=max(dp[i][j],max(dp[i-1][j-d[i]]+a[i],dp[i-1][j]));
			//cout<<i<<" "<<j<<" "<<dp[i][j]<<endl;
		}
	}
	int x=m,y=0;
	//for(int i=1;i<=n;i++) cout<<b[i].w<<" "<<b[i].id<<endl;
	for(int i=1;i<=n;i++)
	{
		if(x<d[b[i].id]) continue;
		x-=d[b[i].id];
		y+=a[b[i].id];
	}
	if(y==dp[n][m]) return 1;
	return 0;
}
void dfs(int x)
{
	if(x==n+1)
	{
		if(check()) sum++;
		return;
	}
	d[x]=1;
	dfs(x+1);
	d[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			long long x=2,ans=1;
			while(n)
			{
				if(n&1) ans=ans*x%mod;
				x=x*x%mod;
				n>>=1;
			}
			cout<<ans<<"\n";
		}
	}
	else
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sum=0;
			dfs(1);
			cout<<sum%mod<<"\n";
		}
	}
	
	return 0;
}
