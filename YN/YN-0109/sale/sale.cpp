// file memory long long 
// "shushu"

#include <bits/stdc++.h>

using namespace std;

int n, m;
long long a[5010], w[5010];
long long dp[5010], p[5010];
int cnt = 0;

bool cmp(int x, int y)
{
	if(a[x] * w[y] == a[y] * w[x] && a[x] == a[y])
	{
		return x < y;
	}
	if(a[x] * w[y] == a[y] * w[x])
	{
		return a[x] > a[y];
	}
	return a[x] * w[y] > a[y] * w[x]; 
}

bool check()
{
	sort(p + 1, p + n + 1, cmp);

	long long ans1 = 0, now = m;
	for(int x = 1; x <= n; x++)
	{
		int i = p[x];

		if(w[i] <= now)
		{
			ans1 += a[i];
			now -= w[i];
		}
	}

	memset(dp, 0, sizeof(dp));

	for(int i = 1; i <= n; i++)
	{
		for(int j = m; j >= w[i]; j--)
		{
			dp[j] = max(dp[j], dp[j - w[i]] + a[i]);
		}
	}

	return ans1 == dp[m];
}

void dfs(int step = 1)
{
	if(step == n + 1)
	{
		cnt += check();
		return;
	}

	w[step] = 1;
	dfs(step + 1);
	w[step] = 2;
	dfs(step + 1);
}

int main()
{
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
    int c, t;
    
    scanf("%d %d", &c, &t);
    
    while(t--)
    {
		cnt = 0;
		scanf("%d %d", &n, &m);
		
		for(int i = 1; i <= n; i++)
		{
			scanf("%lld", &a[i]);
			p[i] = i;
		}
		
		dfs();

		printf("%d\n", cnt);
	}
    
    return 0;
}
/*
5 2
3 2 1 3 4
*/