#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 50006;
const int MAXQ = 1100;
int n, m, block;
int a[MAXN], sum[MAXN];
unsigned ll ans[MAXQ], to[MAXN];
struct Qus{
	int l, r, id;
}q[MAXQ];
bool cmp(Qus x, Qus y)
{
	if (x.l / block == y.l / block)
		return x.r < y.r;;
	return x.l / block < y.l / block;
}
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i ++)
		{ cin >> a[i]; sum[i] = sum[i-1] + a[i]; }
	cin >> m;
	for (int i = 1; i <= m; i ++)
		{ cin >> q[i].l >> q[i].r; q[i].id = i; }
	block = (int)sqrt(n);
	sort(q + 1, q + m + 1, cmp);
	for (int i = 1; i <= m; i ++)
	{
		int l = q[i].l, r = q[i].r, id = q[i].id;
		int head = 1, tail = 0, len = 0;
		ll num = 0, res = -1;
		while (head < n)
		{
			while (len < r && tail < n)
			{
				num += a[++tail]; len ++;
				if (len >= l && num > res)
				{
					res = num;
					for (int i = head; i <= tail; i ++)
						to[i] = res;
				}
			}
			num -= a[head++];
			while (a[head] < 0)
				head ++;	
		}
		for (int i = 1; i <= n; i ++)
			ans[id] ^= i * to[i];
	}
	for (int i = 1; i <= m; i ++)
		cout << ans[i] << "\n";
	return 0;
}

