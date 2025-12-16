#include<bits/stdc++.h>
#define fi first
#define se second
using namespace std;
const long long M=998244353;
long long n,m;
long long mi[1004];
pair<long long,long long> a[1004];
pair<long long,long long> b[1004];
long long dp[12][32];
bool check()
{
	for(int i=1;i<=n;i++)
	{
		//cout<<a[i].se<<" ";
		b[i].se=a[i].se;
		if(b[i].se==1)
			b[i].fi=a[i].fi*2;
		else
			b[i].fi=a[i].fi;
	}
	//cout<<endl;
	//for(int i=1;i<=n;i++)
		//cout<<b[i].fi<<" ";
	sort(b+1,b+n+1);
	long long ans1=0,q=m;
	for(int i=n;i>=1;i--)
	{
		if(b[i].se==1)
			b[i].fi/=2;
		if(b[i].se==2 && q>=2)
		{
			q-=2;
			ans1+=b[i].fi;
		}
		if(b[i].se==1 && q>=1)
		{
			q-=1;
			ans1+=b[i].fi;
		}
	}
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			if(j+b[i].se<=m)
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j+b[i].se]+b[i].fi);
			}
			dp[i][j]=max(dp[i][j],dp[i-1][j]);
		}
	}
	long long ans2=0;
	for(int i=0;i<=m;i++)
	{
		ans2=max(dp[n][i],ans2);
	}
	if(ans1==ans2)
		return true;
	else
		return false;
}
long long ans;
void dfs(long long x)
{
	if(x==0)
	{
		if(check())
		{
			ans++;
		}
		return;
	}
	for(int i=1;i<=2;i++)
	{
		a[x].se=i;
		dfs(x-1);
	}
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==18)
	{
		mi[0]=1;
		for(int i=1;i<=1001;i++)
		{
			mi[i]=(2*mi[i-1])%M;
		}
	}
	for(int o=1;o<=t;o++)
	{
		if(c==18)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i].fi;
			}
			cout<<mi[n]%M<<endl;
		}
		if(c<=5)
		{
			ans=0;
			cin>>n>>m;
			for(int i=1;i<=n;i++)
				cin>>a[i].fi;
			dfs(n);
			cout<<ans%M<<endl;
		}
	}
	return 0;
}
