#include <bits/stdc++.h>
using namespace std;
int num,t,n,m;
long long c;
int a[5005];
int salt[5005];
long long dp[55][55];
pair <double,pair<int,int> > xx[5005];
const long long mod=998244353;
long long ksm(long long p)
{
	if(p==0)return 1;
	if(p==1)return 2;
	long long h=ksm(p/2);
	if(p%2==1)return h*h%mod*2%mod;
	return h*h%mod;
}
bool cmp(pair<double,pair<int,int> >x,pair<double,pair<int,int> >y)
{
	if(x.first==y.first)
	{
		if(x.second.first==y.second.first)return x.second.second<y.second.second;
		return x.second.first>y.second.first;
	}
	return x.first>y.first;
}
void dfs(int k)
{
	if(k==n)
	{
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m;j++)
			{
				dp[i][j]=dp[i-1][j];
				if(j-salt[i-1]>=0)
				{
					dp[i][j]=max(dp[i][j],dp[i-1][j-salt[i-1]]+a[i-1]);
				}
			}
		}
		long long sm=max(dp[n][m],dp[n][m-1]);
		for(int i=0;i<n;i++)
		{
			xx[i].first=1.0*a[i]/salt[i];
			xx[i].second.first=a[i];
			xx[i].second.second=i;
		}
		sort(xx,xx+n,cmp);
		long long sx=0;
		int mm=m;
		for(int i=0;i<n;i++)
		{
			if(mm>=salt[xx[i].second.second])
			{
				mm-=salt[xx[i].second.second];
				sx+=xx[i].second.first;
			}
			if(!mm)break;
		}
		if(sm==sx)c++;
		return;
	}
	salt[k]=1;
	dfs(k+1);
	salt[k]=2;
	dfs(k+1);
	return;
}
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>num>>t;
	if(num==16||num==18)
	{
		while(t--)
		{
			c=1;
			cin>>n>>m;
			for(int i=0;i<n;i++)cin>>a[i];
			c=ksm(n);
			cout<<c<<endl;
		}
	}
	else if(num==17)
	{
		while(t--)
		{
			c=1;
			cin>>n>>m;
			for(int i=0;i<n;i++)cin>>a[i];
			sort(a,a+n);
			c=ksm(n);
			if(a[0]!=a[1]&&a[0]*2>a[1])
			{
				c--;
			}
			cout<<c<<endl;
		}
	}
	else if(num==7||num==8||num==9||num==14||num==15)
	{
		while(t--)
		{
			c=1;
			cin>>n>>m;
			for(int i=0;i<n;i++)cin>>a[i];
			sort(a,a+n);
			int mid=n-2;
			for(;a[mid]*2>a[n-1];)mid--;
			c=ksm(n);
			for(int i=n-2;i>mid;i--)
			{
				long long s=1;
				for(int j=mid;j>=0;j--)
				{
					if(a[j]+a[i]<a[n-1])
					{
						s=ksm(j+1);
						break;
					}
				}
				c-=s;
				if(c<0)c+=mod;
			}
			cout<<c<<endl;
		}
	}
	else
	{
		while(t--)
		{
			c=0;
			cin>>n>>m;
			for(int i=0;i<n;i++)cin>>a[i];
			dfs(0);
			cout<<c<<endl;
		}
	}
	return 0;
}
