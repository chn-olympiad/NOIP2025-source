#include <bits/stdc++.h>

#define ll long long

using namespace std;

const int N = 5010;

ll c, t;

ll n, m, ans;

struct node {
	ll x, w, v;

	bool operator < (node a) {
		return v == a.v ? x > a.x : v > a.v;
	}
} a[N], b[N];

ll f[N];

int main () {
	freopen ("sale.in", "r", stdin), freopen ("sale.out", "w", stdout);
	ios :: sync_with_stdio (false), cin.tie (0), cout.tie (0);

	cin >> c >> t;
	if (c >= 1 and c <= 100) {
		while (t --) {
			cin >> n >> m, ans = 0;
			for (int i = 1; i <= n; ++ i)
				cin >> b[i].x;
			for (int s = 0; s < (1 << n); ++ s) {
				memcpy (a, b, sizeof (b));
				for (int i = 0; i < n; ++ i)
					a[i + 1].w = ((s >> i) & 1), ++ a[i + 1].w, a[i + 1].v = a[i + 1].x * 2 / a[i + 1].w;
				sort (a + 1, a + 1 + n);
				ll res = 0, M = m;
				for (int i = 1; i <= n; ++ i)
					if (M >= a[i].w) M -= a[i].w, res += a[i].x;
				memset (f, 0, sizeof (f));
				for (int i = 1; i <= n; ++ i)
					for (int j = m; j >= a[i].w; -- j)
						f[j] = max (f[j], f[j - a[i].w] + a[i].x);
				if (res == f[m]) ++ ans;
			}
			cout << ans << endl;
		}
	}

	return 0;
}
