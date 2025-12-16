#include<bits/stdc++.h>
#define ll long long
//#define Dear_Sparkle cerr<<"happyhappyhappy"<<endl
#define Sparkle_Enters int main()
#define Sparkle_Exits return 0
//#define Do_you_want_to_know(x) cerr<<#x<<"="<<x<<endl
using namespace std;
const int maxn=5005;
const int mod=998244353;
struct candy
{
	ll id,value;
};
ll dp[1005][4005],a[maxn],ans=0;
candy val[maxn];

ll n,m;
int num[maxn];

bool cmp(candy x,candy y)
{
	if(x.value==y.value)//性价比相同
	{
		if (a[x.id]==a[y.id])//原价相同
		{
			return x.id<y.id;
		}
		return a[x.id]>a[y.id];
	}
	return x.value>y.value;
}

bool check()
{
	for(int i=1;i<=n;i++)
	{
		val[i].id=i;
		val[i].value=a[i]*2/num[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(j-num[i]>=0)
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-num[i]]+a[i]);
			else
				dp[i][j]=dp[i-1][j];
		}
	}
	//dp[n][m]为当前决定下能得到的最大原价总和
	ll zzz=0,money=m;
	sort(val+1,val+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(money>=num[val[i].id])
		{
			zzz+=a[val[i].id];
			money-=num[val[i].id];
		}
	}
	return zzz==dp[n][m];
}
inline void dfs(int now)
{
	if(now==n+1)
	{
		if(check())
		{
			ans=(ans+1)%mod;
		}
		return;
	}
	num[now]=1;
	dfs(now+1);
	num[now]=2;
	dfs(now+1);
}
inline void solve()
{
	cin>>n>>m;
	ans=0;
	for(int i=0;i<=n;i++)
	{
		val[i].id=0;
		val[i].value=0;
		for(int j=0;j<=m;j++)
		{
			dp[i][j]=0;
		}
	}
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	dfs(1);
	cout<<ans<<endl;
}

Sparkle_Enters
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,_=1;
	cin>>c>>_;
	while(_--)
	{
		solve();
	}
	Sparkle_Exits;
}

/*
又是这样...
CSP-S就是除了T1剩下的连暴力都不会
真的没有办法了吗？
无所谓了
应该明年还能争一年（吧）





*/
