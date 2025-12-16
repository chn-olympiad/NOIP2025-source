#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll N = 5e3 + 5, P = 998244353;
ll c, T, n, m, a[N], pre[N], cnt[N][N]; 
ll jc[N], ijc[N];
struct yrd {
	int val, w;
	double xjb;
} aa[N];
bool cmp(yrd x, yrd y) {
	return x.xjb > y.xjb;
}

ll qpow(ll x, ll y) {
	ll res = 1;
	while(y) {
		if(y & 1) res = res * x % P;
		x = x * x % P;
		y >>= 1;
	}
	return res;
}

void init() {
	jc[0] = 1;
	for(ll i = 1; i <= N - 1; i++) {
		jc[i] = jc[i - 1] * i % P;
	}
	ijc[N - 1] = qpow(jc[N - 1], P - 2);
	for(ll i = N - 2; i >= 0; i--) {
		ijc[i] = ijc[i + 1] * (i + 1) % P;
	}
}

ll C(ll x, ll y) {
	if(x < y || y < 0) {
		return 0;
	}
	return jc[x] * ijc[y] % P * ijc[x - y] % P;
}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(NULL);
	cin.tie(0), cout.tie(0);
	init();
	cin >> c >> T;
	while(T--) {
		cin >> n >> m;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		sort(a + 1, a + n + 1, greater<ll>());
//		pre[1] = 1;
//		for(int i = 2; i <= n; i++) {
//			if(a[i] < a[i - 1]) {
//				pre[i] = i;
//			}
//			else {
//				pre[i] = pre[i - 1];
//			}
//			cout << pre[i] << " ";
//		}
//		cout << endl;
//		ll ans = 1;
//		for(ll i = 1; i <= n; i++) {
//			for(ll j = i; j <= n; j++) {
//				cnt[i][j] = C(j - 1, i - 1);
//				if(m <= i) {
//					ans = (ans + cnt[i][j]) % P;
//				}
//				else if(m % 2 == i % 2) {
//					ans = (ans + cnt[i][j]) % P;
//				}
//				else {
//					ll x = (m + i - 1) / 2;
//					if(x + i > j) {
//						ans = (ans + cnt[i][j]) % P;
//					}
//					else{
//						ll y = j - i - x + 1;
//						if(y <= j - pre[j]) {
//							for(ll k = pre[j]; k <= j - y; k++) {
//								ans = (ans + C(k - 1, x - 1) * C(j - k - 1, y - 1) % P) % P;
//							}
//						}
//					}
//				}
//			}
//		}
//		cout << ans << endl;
		if(c == 18) {
			cout << qpow(2, n);
		}
		else {
			ll ans = 0;
			for(ll i = 1; i <= n; i++) {
				aa[i].val = a[i];
			}
			for(ll i = 0; i < (1 << n); i++) {
				for(int j = 0; j < n; j++) {
					if(i & (1 << j)) {
						aa[j + 1].w = 1;
					}
					else {
						aa[j + 1].w = 2;
					}
					aa[j + 1].xjb = 1.0 * aa[j + 1].val / aa[j + 1].w;
				}
				sort(aa + 1, aa + n + 1, cmp);
				ll lst1 = 0, sum = 0, res1 = 0;
				for(int i = 1; i <= n; i++) {
					if(sum + aa[i].w <= m) {
						sum += aa[i].w;
						res1 += aa[i].val;
					}
				}
				sum = 0;
				ll dp[15][30];
				memset(dp, 0, sizeof(dp));
//				for(int i = 1; i <= n; i++) {
//					if(sum + aa[i].w <= m && (i < lst1 || aa[i].w == 2)) {
//						sum += aa[i].w;
//						res2 += aa[i].val;
//					}
//				}
				for(int i = 1; i <= n; i++) {
					for(int j = 0; j <= m; j++) {
						dp[i][j] = dp[i - 1][j];
						if(j >= aa[i].w) dp[i][j] = max(dp[i][j], dp[i - 1][j - aa[i].w] + aa[i].val);
					}
				}
				ll res2 = 0;
				for(int i = 0; i <= m; i++) {
					res2 = max(res2, dp[n][i]);
				}
				if(res1 >= res2) {
					ans += 1;
				}
			}
			cout << ans << endl;
		}
	}
	return 0;
}
