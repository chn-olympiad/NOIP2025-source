#include <iostream>
#include <algorithm>
using namespace std;

#define int unsigned long long
struct Candy
{
	int a;
	int w;
	bool operator <(const Candy &b) const
	{
		double d=a*1.0/w,db=b.a*1.0/b.w;
		if(d!=db)
		{
			return d>db;
		}
		return a>b.a;
	}
}arr[5005],temp[5005];
int dp[10005];
int n,m;
bool check()
{
	for(int i=0;i<=m;i++)
	{
		dp[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		temp[i]=arr[i];
	}
	sort(temp+1,temp+n+1);
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=temp[i].w;j--)
		{
			dp[j]=max(dp[j],dp[j-temp[i].w]+temp[i].a);
		}
	}
	int nowans=0,num=m;
	for(int i=1;i<=n;i++)
	{
		if(num>=temp[i].w)
		{
			num-=temp[i].w;
			nowans+=temp[i].a;
		}
	}
	return nowans==dp[m];
}
int ans;
void dfs(int k)
{
	if(k>n)
	{
		if(check())
		{
			ans++;
			ans%=998244353;
		}
		return;
	}
	arr[k].w=1;
	dfs(k+1);
	arr[k].w=2;
	dfs(k+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		bool f=(n>1);
		for(int i=1;i<=n;i++)
		{
			cin>>arr[i].a;
			if(i>1 && arr[i].a!=arr[i-1].a)
			{
				f=false;
			}
		}
		if(f || m==2*n-1)
		{
			ans=1;
			while(n--)
			{
				ans*=2;
				ans%=998244353;
			}
		}else if(m==2*n-2)
		{
			for(int i=1;i<=n;i++)
			{
				arr[i].w=2;
			}
			ans=1;
			for(int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=998244353;
			}
			for(int i=1;i<=n;i++)
			{
				arr[i].w=1;
				ans-=!check();
				arr[i].w=2;
			}
			ans=(ans+998244353)%998244353;
		}else
		{
			ans=0;
			dfs(1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
