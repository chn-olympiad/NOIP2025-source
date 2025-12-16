/**
 * @brief NOIP 2025
 *        Problem B. sale
 * @author BJ-0457    liuli688
*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct Candy {
	ll a, w, id;
};

const int N = 5010, P = 998244353;
int c, T, n, m;
Candy a[N], b[N];
ll f[11][21], ans;

void dfs(int dep) {
	if (dep == n + 1) {
		memset(f, 0, sizeof f);
		for (int i = 1; i <= n; ++i)
			for (int j = 1; j <= m; ++j) {
                f[i][j] = f[i - 1][j];
				if (j >= a[i].w)
					f[i][j] = max(f[i][j], f[i - 1][j - a[i].w] + a[i].a);
            }
		ll res = 0;
		for (int i = 1; i <= m; ++i)
			res = max(res, f[n][i]);
		for (int i = 1; i <= n; ++i)
			b[i] = a[i];
		sort(b + 1, b + n + 1, [](Candy x, Candy y) {
			if (x.a * 2 / x.w != y.a * 2 / y.w)
				return x.a * 2 / x.w > y.a * 2 / y.w;
			if (x.a != y.a)
				return x.a > y.a;
			return x.id < y.id;
		});
		ll res2 = 0, mm = m;
		for (int i = 1; i <= n; ++i)
			if (b[i].w <= mm){
			 	mm -= b[i].w;
			 	res2 += b[i].a;
			}
		if (res2 == res)
			++ans;
        else
            for (int i = 1; i <= n; ++i)
            cerr << b[i].a << ' ' << b[i].w << '\n';
		return ;
	}
	a[dep].w = 1;
	dfs(dep + 1);
	a[dep].w = 2;
	dfs(dep + 1);
	a[dep].w = 0;
}

ll qpow(ll a, ll b) {
    ll res = 1;
    for (; b; b >>= 1, a = a * a % P)
        if (b & 1)
            res = res * a % P;
    return res;
}

signed main() {
	cin.tie(nullptr) -> sync_with_stdio(false);
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	for (cin >> c >> T; T--; ) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i].a;
			a[i].id = i;
		}
		if (1 <= c && c <= 5) {
			ans = 0;
			dfs(1);
			cout << ans << '\n';
		} else if (c == 16 || c == 18) {
		    cout << qpow(2, n) << '\n';
		} else if (c == 17) {
            cout << qpow(2, n) - 1 << '\n';
		}
	}
	return 0;
}

/// passwd: !noip@Nov29,2025:dream
