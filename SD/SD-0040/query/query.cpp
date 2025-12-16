#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 
typedef unsigned long long ull;
const int N = 5e4 + 10;
int a[N];
ll pre[N], p[20][N];
inline ll query(int l, int r)
{
	int t = __lg(r - l + 1);
	return max(p[t][l], p[t][r - (1 << t) + 1]);
}
int Q[N];
int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n, q;
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], pre[i] = pre[i - 1] + a[i], p[0][i] = pre[i];
	for (int j = 1; (1 << j) <= n; j++)
		for (int i = 1; i + (1 << j - 1) <= n; i++)
			p[j][i] = max(p[j - 1][i], p[j - 1][i + (1 << j - 1)]);
	cin >> q;
	vector<ll> v;
	while (q--)
	{
		int l, r;
		cin >> l >> r;
		if (l == r)
		{
			v.clear(), v.emplace_back(-1e18);
			int st = 1, ed = 0;
			ull fin = 0;
			for (int i = 1; i + l - 1 <= n; i++) v.emplace_back(pre[i + l - 1] - pre[i - 1]);
			for (int i = 1; i <= n; i++)
			{
				while (st <= ed && i - Q[st] + 1 > l) st++;
				if (i + l - 1 <= n) while (st <= ed && v[Q[ed]] <= v[i]) ed--;
				if (i + l - 1 <= n) Q[++ed] = i;
				fin ^= 1ull * i * v[Q[st]];
			}
			cout << fin << "\n";
			continue;
		} 
		ull fin = 0;
		for (int i = 1; i <= n; i++)
		{
			ll ans = -1e18;
			for (int L = max(1, i - r + 1); L + l - 1 <= n && L <= i; L++)
				ans = max(ans, query(max(i, L + l - 1), min(L + r - 1, n)) - pre[L - 1]);
			fin ^= 1ull * i * ans;
		}
		cout << fin << "\n";
	}
	return 0;
}
/*

4
2 4 -5 1
3
1 2
3 4
1 4

*/

