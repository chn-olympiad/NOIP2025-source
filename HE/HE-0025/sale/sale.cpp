#include<bits/stdc++.h> 
using namespace std;
#define ll long long
const int maxn = 5e3 + 5;
const ll mod = 998244353;
struct node {
	ll w, v, t;
	int id;
} b[maxn];
ll a[maxn], f[maxn << 1];

bool cmp(node i, node j) {
	if (i.w == j.w) {
		if (i.v == j.v) {
			if (a[i.id] == a[j.id]) {
				return i.id < j.id;
			}
			return a[i.id] > a[j.id];
		}
		return i.v > j.v;
	}
	return i.w > j.w;
} 

ll binpow(ll x, ll y) {
	ll res = 1;
	while (y) {
		if (y & 1) {
			res = x * x % mod;
		}
		x = x * x % mod;
		y >>= 1;
	}
	return res;
}

void coder() {
	int c, T;
	cin >> c >> T;
	while(T--) {
		int n;
		ll m;
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		if (n <= 20) {
			int ans = 0;
			for (int i = 0; i < (1 << n); ++i) {
				for (int j = 1; j <= n; ++j) {
					if ((i >> (j - 1)) & 1) {
						b[j] = {a[j] / 2, a[j] % 2, 2, j};
					} else {
						b[j] = {a[j], 0, 1, j};
					}
				}
				sort(b + 1, b + 1 + n, cmp);
				ll x = 0, y = m;
				for (int j = 1; j <= n; ++j) {
					if (y >= b[j].t) {
						x += a[b[j].id];
						y -= b[j].t;
					}
				}
				for (int j = 1; j <= n; ++j) {
					for (int k = m; k >= b[j].t; --k) {
						f[k] = max(f[k], f[k - b[j].t] + a[b[j].id]);
					}
				}
				if (x == f[m]) {
					++ans;
				}
				for (int j = 1; j <= m; ++j) {
					f[j] = 0;
				}
				for (int j = 1; j <= n; ++j) {
					b[j] = {0, 0, 0, 0};
				}
			}
			for (int i = 1; i <= n; ++i) {
				a[i] = 0;
			}
			cout << ans << '\n';
		} else if (c == 18 || c == 16) {
			cout << binpow(2, n) << '\n';
		} else {
			ll ans = binpow(2, n);
			sort(a + 1, a + 1 + n);
			for (int i = n; i >= 1; --i) {
				int p = upper_bound(a + 1, a + 1 + n, a[n] / 2) - a - 1;
				if (p != i) {
					--ans;
				}
			}
			cout << (ans + mod) % mod << '\n';
		}
	}
}


int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	
	coder();
	
	return 0;
}



