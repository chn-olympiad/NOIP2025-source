#include<iostream>
#include<algorithm>
#include<cstring>
#include<cstdio>
using namespace std;
int n,m;
const int mod=998244353;
struct node
{
	int a,w,id;
}b[5005],c[5005];
long long dp[15][25];
int Ans;
bool cmp(node x,node y)
{
	if(x.a*y.w!=x.w*y.a)
	{
		return x.a*y.w>y.a*x.w;
	}
	else if(x.a!=y.a)
	{
		return x.a>y.a;
	}
	else
	{
		return x.id<y.id; 
	}
}
void dfs(int step)
{
	if(step>n)
	{
		memset(dp,0,sizeof(dp));
		for(int i = 1;i <= n;i++)
		{
			c[i].a=b[i].a;
			c[i].w=b[i].w;
			c[i].id=i;
			for(int j = 0;j <= m;j++)
			{
				dp[i][j]=dp[i-1][j];
				if(j>=b[i].w)dp[i][j]=max(dp[i][j],dp[i-1][j-b[i].w]+b[i].a);
			}
		}
		long long ans=dp[n][m]; 
		sort(c+1,c+n+1,cmp);
		int cnt=0;
		long long sum=0;
		for(int i = 1;i <= n;i++)
		{
			if(cnt+c[i].w<=m)cnt+=c[i].w,sum+=c[i].a;
		}
		if(sum==ans)Ans++;
		return;
	}
	b[step].w=1;
	dfs(step+1);
	b[step].w=2;
	dfs(step+1);
	b[step].w=0;
}
void solve()
{
	cin>>n>>m;
	bool flag=1;
	for(int i = 1;i <= n;i++)
	{
		cin>>b[i].a;
		if(i>1&&b[i].a!=b[i-1].a)flag=0;
	}
	if(n<=10)
	{
		Ans=0;
		dfs(1);
		cout<<Ans<<endl;
		return;
	}
	else if(m==2)
	{
		long long maxn=0;
		int cnt=0;
		for(int i = 1;i <= n;i++)
		{
			if(b[i].a>maxn)cnt=1,maxn=b[i].a;
			else if(b[i].a==maxn)cnt++;
		}
		long long sum1=0,sum2=0;
		for(int i = 1;i <= n;i++)
		{
			
		}
	}
	else if(flag=1)
	{
		long long cal=1;
		for(int i = 1;i <= n;i++)
		{
			cal=cal*1ll*2%mod;
		}
		cout<<cal<<endl;
		return;
	}
	else if(m==2*n-1)
	{
		long long cal=1;
		for(int i = 1;i <= n;i++)
		{
			cal=cal*1ll*2%mod;
		}
		cout<<cal<<endl;
		return;
	}
	else if(m==2*n-2)
	{
		long long cal=1;
		int minn=1e9+7,cnt=0;
		for(int i = 1;i <= n;i++)
		{
			if(b[i].a<minn)
			{
				minn=b[i].a;
				cnt++;
			}
			else if(b[i].a==minn)cnt++;
			cal=cal*1ll*2%mod;
		}
		if(cnt>1)
		{
			cout<<cal<<endl;
		}
		else
		{
			int min2=1e9+7;
			for(int i = 1;i <= n;i++)
			{
				if(b[i].a>minn)
				{
					if(b[i].a<min2)min2=b[i].a;
				}
			}
			if(minn*2>min2*1)
			{
				cal=(cal+mod-1)%mod;
			}
			cout<<cal<<endl;
		}
		return;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	return 0;
}
