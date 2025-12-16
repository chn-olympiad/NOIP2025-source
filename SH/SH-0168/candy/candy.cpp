// T1 candy
// 65 pts
#include <bits/stdc++.h>
using namespace std;

const int MAXN = 1e5 + 5;
const long long MAXM = 1e18 + 5;

int n;
long long m;
int a[MAXN], b[MAXN];
int f[10005];

/*
long long mem[1005][10005];

long long dfs(int now, int sum) // now is the index of candy, sum is the current money spent
{
	if (mem[now][sum] != -1)
		return mem[now][sum];
	if (now == n + 1)
		return 0;
	long long val = 0; // money spent on this candy
	long long res = 0;
	for (int cnt = 0; sum + val <= m;)
	{
		res = max(res, dfs(now + 1, sum + val) + cnt);
		cnt++;
		if (cnt % 2 == 1)
			val = a[now] + cnt / 2 * (a[now] + b[now]);
		else
			val = cnt / 2 * (a[now] + b[now]);
	}
	return mem[now][sum] = res;
}
*/

int main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	
	cin >> n >> m;
	for (int i = 1; i <= n; i++)
		cin >> a[i] >> b[i];
		
	for (int i = 1; i <= n; i++)
	{
		for (int L = m; L >= 1; L--)
		{
			for (int cnt = 0;; cnt++)
			{
				int val = cnt / 2 * (a[i] + b[i]) + (cnt % 2) * a[i];
				if (L - val >= 0)
					f[L] = max(f[L], f[L - val] + cnt);
				else
					break;
			}
		}
	}
	
	int ans = 0;
	for (int i = 1; i <= m; i++)
		ans = max(ans, f[i]);
	cout << ans << "\n";
	// memset(mem, -1, sizeof(mem));
	// cout << dfs(1, 0) << "\n";
}
