#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

const ll mod = 998244353;

struct node {
	ll bel;
	ll val;
	ll c;
} b[100100];

ll id, T, n, m, t, ans, tl;
ll cnt1, cnt2;
ll s0, s1;
ll a[100100];
ll p[100100];
ll que[100100];
bool vis[100100];
ll pos1[100100];
ll pos2[100100];
ll fac[5100];
ll inv[5100];
ll pw2[5100];
ll pwinv2[5100];
ll s_1[100100];
//int C[5100][5100];

inline int read() {
	int x=0;char ch=getchar();
	while(!isdigit(ch))ch=getchar();
	while(isdigit(ch))x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x;
}

bool cmp(node x, node y) {
	return x.val > y.val || x.val == y.val && a[x.bel] > a[y.bel] || 
	x.val == y.val && a[x.bel] == a[y.bel] && x.bel < y.bel;
}

ll qpow(ll x, ll y) {
	if (!y) {
		return 1;
	}
	ll ss = qpow(x, y >> 1);
	if (y & 1) {
		return ss * ss % mod * x % mod;
	} else {
		return ss * ss % mod;
	}
}

inline ll C(ll x, ll y) {
	if (x < y || y < 0) {
		return 0;
	}
	return fac[x] * inv[x - y] % mod * inv[y] % mod;
}

inline ll calc(ll x, ll y, ll z) {
	if (x < 0 || y < 0 || z < 0) {
		return 0;
	}
	if (x + y + y < z) {
		return 0;
	}
	if (y > z) {
		return 0;
	}
	ll ss = C(x + y, z - y);
//	ll ss = C[x + y][z - y];
	return ss;
}

inline ll get1(ll l, ll r) {
	return s_1[r] - s_1[l - 1];
} 

inline ll get2(ll l, ll r) {
	return r - l + 1 - (s_1[r] - s_1[l - 1]);
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	fac[0] = 1;
	for (ll i = 1; i <= 5000; i++) {
		fac[i] = fac[i - 1] * i % mod;
	}
	inv[5000] = qpow(fac[5000], mod - 2);
	for (ll i = 5000; i >= 1; i--) {
		inv[i - 1] = inv[i] * i % mod;
	}
	pw2[0] = 1;
	pwinv2[0] = 1;
	for (ll i = 1; i <= 5000; i++) {
		pw2[i] = pw2[i - 1] * 2 % mod;
		pwinv2[i] = pwinv2[i - 1] * inv[2] % mod;
	}
//	for (ll i = 0; i <= 5000; i++) {
//		C[i][0] = 1;
//		for (ll j = 1; j <= 5000; j++) {
//			C[i][j] = (C[i - 1][j] + C[i - 1][j - 1]) % mod;
//		}
//	}
	scanf("%lld%lld", &id, &T);
	while (T--) {
		cnt1 = cnt2 = 0;
		ans = 0;
		t = 0;
		scanf("%lld%lld", &n, &m);
		for (ll i = 1; i <= n; i++) {
			a[i] = read();
			t++;
			b[t].bel = i;
			b[t].val = a[i];
			b[t].c = 2;
			t++;
			b[t].bel = i;
			b[t].val = a[i] + a[i];
			b[t].c = 1;
		}
		if (m == 1) {
			ans = qpow(2, n);
			printf("%lld\n", ans);
			continue;
		}
		sort(b + 1, b + t + 1, cmp);
		for (ll i = 1; i <= t; i++) {
			if (b[i].c == 1) {
				pos1[b[i].bel] = i;
			} else {
				pos2[b[i].bel] = i;
			}
			s_1[i] = s_1[i - 1];
			if (b[i].c == 1) {
				s_1[i]++;
			}
		}
		cnt1 = cnt2 = 0;
		for (ll i = 1; i <= t; i++) {
			tl = i + 1;
			if (b[i].c == 1) {
				for (ll j = i + 1; j <= t; j++) {
					if (b[j].c == 1) {
						continue;
					}
					if (a[b[j].bel] <= a[b[i].bel]) {
						break;
					}
					while (tl <= t && (b[tl].c == 2 || a[b[i].bel] + a[b[tl].bel] >= a[b[j].bel])) {
						tl++;
					}
					ll x = get1(tl, t);
					ll y = get2(i, j - 1);
					ll ss = calc(cnt1 - y - 1, cnt2 + y, m - 2) * pw2[x];
					ans = (ans + ss) % mod;
				}
			}
			if (b[i].c == 1) {
				cnt1++;
			} else {
				cnt1--;
				cnt2++;
			}
		}
		ans = qpow(2, n) - ans;
		ans = (ans % mod + mod) % mod;
		printf("%lld\n", ans);
	}
	return 0;
} 
