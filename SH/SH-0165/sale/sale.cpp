#include<bits/stdc++.h>
#define Code using
#define By namespace
#define CChara std
Code By CChara;
#define int long long
#define MOD 998244353
//投降！写暴力喵！
//可得20分。 
int ans; 
int n,m;
int arr[200010]; 
bool cmp(int a,int b)
{
	return a>b;
}
struct node
{
	int weight;
	int value;
	double a;
}item[200010];
bool cmp1(node A,node B)
{
	if(A.a==B.a)
	{
		return A.value>B.value;
	}
	return A.a>B.a;
}
bool cmp2(node A,node B)
{
	return A.weight<B.weight;
}
int weight[200010];
bool judge()
{
	for(int i=1;i<=n;i++)
	{
		item[i]={weight[i],arr[i],(double)arr[i]/(double)(weight[i])};
	}
	sort(item+1,item+1+n,cmp1);
	int tmpm=m;
	int tmpans=0;//方法的答案 
	for(int i=1;i<=n;i++)
	{
		if(tmpm>=item[i].weight)
		{
			tmpans+=item[i].value;
			tmpm-=item[i].weight;
		}
	}
	int dp[100][200];//真正的答案
	for(int i=0;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			dp[i][j]=0;
		}
	}
	sort(item+1,item+1+n,cmp2);
	for(int i=1;i<=n;i++)
	{
		for(int j=0;j<=m;j++)
		{
			if(j>=item[i].weight)
			{
				dp[i][j]=max(dp[i][j],max(dp[i-1][j],dp[i-1][j-item[i].weight]+item[i].value));
			}
			else
			{
				dp[i][j]=max(dp[i][j],dp[i-1][j]);
			}
		}
	}
//	for(int i=1;i<=n;i++)
//	{
//		cout<<item[i].weight<<' '<<item[i].value<<' '<<item[i].a<<endl;
//	}
//	cout<<dp[n][m]<<' '<<tmpans<<endl;
//	cout<<endl;
	if(dp[n][m]==tmpans)
	{
		return true;
	}
	else
	{
		return false;
	}
}

void dfs(int step)
{
	if(step==n+1)
	{
		if(judge())
		{
			ans++;
		}
		return;
	}
	weight[step]=1;
	dfs(step+1);
	weight[step]=2;
	dfs(step+1);
	return;
}
signed main()
{
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		if(c>=10)
		{
			cout<<0<<endl;
			continue;
		}
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>arr[i];
		}
		
		dfs(1);
		cout<<ans%MOD<<endl;
		ans=0;
	}
	return 0;
}

