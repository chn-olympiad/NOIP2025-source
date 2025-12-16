#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;

const int N = 5e4 + 5;
const ll inf = 1e18;
int a[N], n;
ll sum[N], pre[N], suf[N];
ll mn[17][N], mx[17][N];
ll val[17][N], qwq[17][17][N], A[N], B[N], tmp[N], ans[N];
void solve(int l, int r) // 2 * l <= r
{
	int i, j, k = __lg(r - l + 1), L, R, mid;
	for(i = 0; i <= n + 1; i++)
		A[i] = B[i] = -inf;
	for(i = 1; i <= n - r; i++)
		A[i] = max(A[i], max(mx[k][i + l - 1], mx[k][i + r - (1 << k)]) - sum[i - 1]);
	for(i = n - r + 1; i <= n - l + 1; i++)
		A[i] = max(A[i], suf[i + l - 1] - sum[i - 1]);
	for(i = n; i > r; i--)
		A[i - l + 1] = max(A[i - l + 1], sum[i] - min(mn[k][i - r + 1], mn[k][i - l + 2 - (1 << k)]));
	for(i = r; i >= l; i--)
		A[i - l + 1] = max(A[i - l + 1], sum[i] - pre[i - l + 1]);
	L = 1;
	R = mid = 0;
	for(i = 1; i <= n; i++)
	{
		++R;
		L = max(L, i - l + 1);
		if(mid < L)
		{
			mid = R;
			for(j = R; j >= L; j--)
				B[j] = max(B[j + 1], A[j]);
		}
		else
			B[R] = max((R == mid + 1 ? -inf : B[R - 1]), A[R]);
		tmp[i] = max(B[L], B[R]);
	}
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int q, i, j, k, l, r, u, v;
	ull tot;
	scanf("%d", &n);
	for(i = 1; i <= n; i++)
		scanf("%d", a + i);
	for(i = 1; i <= n; i++)
		sum[i] = sum[i - 1] + a[i];
	for(i = 1; i <= n; i++)
	{
		mn[0][i] = sum[i - 1];
		mx[0][i] = sum[i];
	}
	for(i = 1; i < 16; i++)
		for(j = 1; j <= n - (1 << i) + 1; j++)
		{
			mn[i][j] = min(mn[i - 1][j], mn[i - 1][j + (1 << (i - 1))]);
			mx[i][j] = max(mx[i - 1][j], mx[i - 1][j + (1 << (i - 1))]);
		}
	suf[n + 1] = -inf;
	pre[0] = inf;
	for(i = n; i >= 1; i--)
		suf[i] = max(suf[i + 1], sum[i]);
	for(i = 1; i <= n; i++)
		pre[i] = min(pre[i - 1], sum[i - 1]);
	for(i = 0; (1 << i) <= n; i++)
	{
		solve(1 << i, min((2 << i) - 1, n));
		for(j = 1; j <= n; j++)
			val[i][j] = qwq[i][i][j] = tmp[j];
	}
	for(i = 0; i < 16; i++)
		for(j = i + 1; j < 16; j++)
			for(k = 1; k <= n; k++)
				qwq[i][j][k] = max(qwq[i][j - 1][k], val[j][k]);
	scanf("%d", &q);
	while(q--)
	{
		scanf("%d%d", &l, &r);
		if(2 * l > r)
		{
			solve(l, r);
			for(i = 1; i <= n; i++)
				ans[i] = tmp[i];
		}
		else
		{
			u = __lg(l) + 1;
			v = __lg(r + 1);
			if(u < v)
				for(i = 1; i <= n; i++)
					ans[i] = qwq[u][v - 1][i];
			else
				for(i = 1; i <= n; i++)
					ans[i] = -inf;
			if(l < (1 << u))
			{
				solve(l, (1 << u) - 1);
				for(i = 1; i <= n; i++)
					ans[i] = max(ans[i], tmp[i]);
			}
			if((1 << v) <= r)
			{
				solve(1 << v, r);
				for(i = 1; i <= n; i++)
					ans[i] = max(ans[i], tmp[i]);
			}
		}
		// for(i = 1; i <= n; i++)
		// 	printf("%lld ", ans[i]);
		// printf("\n");
		tot = 0;
		for(i = 1; i <= n; i++)
			tot ^= i * ans[i];
		printf("%llu\n", tot);
	}
	return 0;
}