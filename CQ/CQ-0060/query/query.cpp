/*
最后一场 NOIP 了
爆炸了
AFO 了 
*/
#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define u64 unsigned long long

const int N = 5e4 + 10;
int n, m, w[N];
LL sum[N], f[3010][3010], g[N][1030];
struct query
{
	int l, r;
}q[N];
int id[N], tot;
bool vis[N];

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	cin >> n;
	for(int i = 1; i <= n; i++) 
		scanf("%d", &w[i]), sum[i] = sum[i - 1] + w[i];
	cin >> m;
	for(int i = 1; i <= m; i++) 
	{
		scanf("%d%d", &q[i].l, &q[i].r);
		for(int j = q[i].l; j <= q[i].r; j++) vis[j] = 1;
		id[q[i].l] = id[q[i].r + 1] = 1;
	}
	
	memset(f, -0x3f, sizeof(f));
	memset(g, -0x3f, sizeof(g));
	for(int len = 1; len <= n; len++)
	{
		if(!vis[len]) continue;
		tot += id[len], id[len] = tot;
		
		static LL pre[N], suf[N];
		memset(pre, -0x3f, sizeof(pre));
		memset(suf, -0x3f, sizeof(suf));
		for(int i = 1; i <= n - len + 1; i++)
		{
			int j = i + len - 1;
			LL s = sum[j] - sum[i - 1];
			suf[i] = max(suf[i], s), pre[j] = max(pre[j], s);
		}
		for(int i = 1; i <= n; i++)
			if((i - 1) % len != 0) suf[i] = max(suf[i], suf[i - 1]);
		for(int i = n; i; i--)
			if((i + 1) % len != 0) pre[i] = max(pre[i], pre[i + 1]);
		
		if(n <= 3000) 
			for(int i = 1; i <= n; i++) f[i][tot] = max({f[i][tot], pre[i], suf[i]});
		else 
			for(int i = 1; i <= n; i++) g[i][tot] = max({g[i][tot], pre[i], suf[i]});
	}
	
	for(int i = 1; i <= m; i++)
	{
		u64 ans = 0;
		for(int j = 1; j <= n; j++)
		{
			LL res = -1e18;
			for(int k = id[q[i].l]; k <= id[q[i].r]; k++)
				res = max(res, n <= 3000 ? f[j][k] : g[j][k]);
			ans ^= (u64)res * j;
		}
		printf("%llu\n", ans);
	}
	return 0;
}

