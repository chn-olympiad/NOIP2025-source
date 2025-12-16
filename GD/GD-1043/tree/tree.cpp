#include <bits/stdc++.h>
using namespace std;
int dp[801][801];
int update[801][801];
int head[8001], to[8001], nxt[8001], siz=0;
void insert(int u, int v)
{
	siz++;
	to[siz]=v, nxt[siz]=head[u], head[u]=siz;
}
int v(int x, int p, int d, int summ)
{
	int sum = 1;
	dp[d][0]=1;
	for(int i = head[x]; i; i=nxt[i])
	{
		int y = to[i];
		sum+=v(y, x, d+1, sum);
	}
	for(int i = 800-sum; i>=0; i--)
	{
		int j=i+sum;
		if(update[d][j]!=p)
		{
			dp[d-1][j]=dp[d-1][i]+j;
			update[d][j]=p;
		}
		else
		{
			dp[d-1][j]=max(dp[d-1][j], dp[d-1][i]+j);
		}
	}
	for(int i = 1; i<=800; i++)
	{
		for(int j = i+1; j<=800; j++)
		{
			if(update[d][j]!=p)
			{
				if(i==j-1)
				{
					dp[d-1][j]=dp[d][i]+j;
					update[d][j]=p;
				}
			}
			else
			{
				dp[d-1][j]+=dp[d][i];
			}
		}
	}
	for(int i = 1; i<=800; i++)
	{
		for(int j = 0; j<=i; j++)
		{
			if(update[d][j]!=p)
			{
				dp[d-1][i]=dp[d][i]+j;
				update[d][j]=p;
			}
			else
			{
				dp[d-1][i]+=dp[d][i];
			}
		}
	}
	for(int j = 1; j<=min(800, sum+summ); j++)
	{
		dp[d-1][j]=0;
	}
	return sum;
}
int main()
{
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t)
	{
		int n, m;
		cin >> n >> m;
		if(m==1)
		{
			cout << 1 << endl;
		}
		else
		{
			cout << n+1 << endl;
		}
	}
	return 0;
}
