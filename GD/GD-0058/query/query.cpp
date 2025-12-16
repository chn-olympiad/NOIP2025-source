#include <bits/stdc++.h>
using namespace std;

using ull = unsigned long long;
using ll = long long;

constexpr int N = 5e4 + 5;

int n, q;
array<int, N> a, dq;
int sl, sr;
array<ll, N> s, val, maxv;
array<array<ll, 16>, N> f;
array<int, N> LG2;

inline ll query(int l, int r)
{
	int p = LG2[r - l + 1];
	return min(f[l][p], f[r - (1 << p) + 1][p]);
}

namespace sub1
{
	void solve()
	{
		map<pair<int, int>, ull> rem;
		while (q--)
		{
			int l, r;
			cin >> l >> r;
			if (rem.count(make_pair(l, r)))
			{
				cout << rem[make_pair(l, r)] << "\n";
				continue;
			}
			if (l == r)
			{
				for (int i = l; i <= n; i++) val[i] = s[i] - s[i - l];
				ull ans = 0;
				sl = 0, sr = -1;
				for (int i = 1; i <= n; i++)
				{
					// [i,i+l-1]
					while (sl <= sr && dq[sl] < i) sl++;
					int pos = i + l - 1;
					if (pos <= n)
					{
						while (sl <= sr && val[pos] >= val[dq[sr]]) sr--;
						dq[++sr] = pos;
					}
					ans ^= (ull)val[dq[sl]] * (ull)i;
				}
				cout << (rem[make_pair(l, r)] = ans) << "\n";
				continue;
			}
			if (r <= 32)
			{
				int tl = l; 
				for (int j = 1; j <= n; j++) maxv[j] = (ll)-1e18; 
				while (l <= r)
				{
					for (int i = l; i <= n; i++) val[i] = s[i] - s[i - l];
					ull ans = 0;
					sl = 0, sr = -1;
					for (int i = 1; i <= n; i++)
					{
						// [i,i+l-1]
						while (sl <= sr && dq[sl] < i) sl++;
						int pos = i + l - 1;
						if (pos <= n)
						{
							while (sl <= sr && val[pos] >= val[dq[sr]]) sr--;
							dq[++sr] = pos;
						}
						maxv[i] = max(maxv[i], val[dq[sl]]);
					}
					l++; 
				}
				ull ans = 0;
				for (int i = 1; i <= n; i++) ans ^= (ull)i * (ull)maxv[i];
				cout << (rem[make_pair(tl, r)] = ans) << "\n";
				continue;
			}
			ull ans = 0;
			for (int i = 1; i <= n; i++)
			{
				ll maxn = (ll)-1e18;
				for (int j = i; j <= n && j - i + 1 <= r; j++)
				{
					// j-k+1>=l
					// k<=j-l+1
					// j-k+1<=r
					// k>=j-r+1
					// [j-l+1,min(i,j-r+1)]
					int nl = max(1, j - r + 1), nr = min(i, j - l + 1);
					if (nl <= nr) maxn = max(maxn, s[j] - query(nl - 1, nr - 1));
				}
				ans ^= (ull)maxn * (ull)i; 
			}
			cout << (rem[make_pair(l, r)] = ans) << "\n";
		}
	}
}

int main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> q;
	for (int i = 2; i < N; i++) LG2[i] = LG2[i >> 1] + 1;
	for (int i = 0; i <= n; i++) f[i][0] = s[i];
	for (int j = 1; j < 16; j++)
	{
		for (int i = 0; i + (1 << j) - 1 <= n; i++)
		{
			f[i][j] = min(f[i][j - 1], f[i + (1 << (j - 1))][j - 1]);
		}
	}
	sub1::solve();
	return 0;
}
