#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>

using namespace std;
/*
3 15
1 7
2 3
3 1
*/
const int N =  100010;
int n, m, x[N], y[N];
int dp[N]; 
int st[N];//0表示我需要买x  1表示，我需要买y
void chu(int idx, int a, int b)
{
	if(dp[a] + 1 > dp[b])
	{
		dp[b] = dp[a] + 1;
		st[b] = (st[a]+1)%2;
	}
	if(dp[a] + 1 == dp[b])
	{
		if(x[idx] > y[idx] && st[a] == 0) st[b] = (st[a]+1)%2;
		if(x[idx] < y[idx] && st[a] == 1) st[b] = (st[a]+1)%2;
	}
}

void pd(int idx, int a, int b)
{
	if(dp[a] > dp[b])
	{
		dp[b] = dp[a];
		st[b] = st[a];
	}
	if(dp[a] == dp[b])
	{
		if(x[idx] > y[idx] && st[a] == 1) st[b] = 1;
		if(x[idx] < y[idx] && st[a] == 0) st[b] = 0;
	}
}
int main()
{
	freopen("candy.in","r", stdin);
	freopen("candy.out","w", stdout);
	
	cin >> n >> m;
	for(int i = 1; i <= n; i ++ )
			cin >> x[i] >> y[i];
	
	for(int i = 1; i <= n; i ++ )
	{
		memset(st, 0, sizeof(st));
	for(int j = x[i]; j <= m; j ++ )
		{
			if(j - x[i] >= 0 && st[j-x[i]] == 0) chu(i, j-x[i], j);
			if(j - y[i] >= 0 && st[j-y[i]] == 1) chu(i, j-y[i], j);
			pd(i, j-1, j);
		}
	}
	
	cout << dp[m];
	
	return 0;
}
