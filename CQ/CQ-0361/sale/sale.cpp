#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define db double 
const int NR = 5010 , MOD = 998244353;
int n,m;
int a[NR]; 
int ans = 0;
struct node
{
	db xjb;
	int x , idx;
	int p;
}tmp[NR];
int p[NR];
int dp[NR][2 * NR];

bool cmp(node x,node y)
{
	if(x.xjb != y.xjb)return x.xjb > y.xjb;
	if(x.x != y.x)return x.x > y.x;
	return x.idx < y.idx;
}

void dfs(int step)
{
	if(step > n)
	{
		for(int i=1;i<=n;i++)tmp[i].p = p[i];
//		cout<<endl;
		for(int i=1;i<=n;i++)
		{
			tmp[i].xjb = tmp[i].x * 1.0 / (tmp[i].p*1.0);
		}
		sort(tmp + 1 , tmp + n + 1 , cmp);
		int tmpm = m;
		int sumxjb = 0;
		for(int  j= 1;j<=n;j++)
		{
			if(m < tmp[j].p)continue;
			sumxjb += tmp[j].x;
			m -= tmp[j].p;
//			cout<<tmp[idx].p<<" "<<tmp[idx].x<<endl; 
		}
		m = tmpm;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m;j++)
			{
				dp[i][j] = dp[i-1][j];
				if(j < tmp[i].p)continue;
				dp[i][j] = max(dp[i][j] , dp[i-1][j-tmp[i].p] + tmp[i].x);
			}
		}
//		cout<<sumxjb<<" "<<dp[n][m]<<endl<<endl; 
		if(dp[n][m] == sumxjb)ans++;
		return ;
	}
	p[step] = 1;
	dfs(step + 1);
	p[step] = 2;
	dfs(step + 1);
}

int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(dp,0,sizeof(dp));
		memset(p,0,sizeof(p));
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			tmp[i].idx = i , tmp[i].x = a[i];
		}
		dfs(1);
		cout<<ans % MOD<<endl;
		for(int i=1;i<=n;i++)tmp[i] = {0,0,0,0};
	}
	return 0;
}
/*
tmp数组有玄学问题.... 
*/
