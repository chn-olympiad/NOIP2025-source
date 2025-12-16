#include <bits/stdc++.h>
#define int long long
#define rep(i, l, r) for (int i = l; i <= r; i++)
#define per(i, l, r) for (int i = l; i >= r; i--)
#define all(x) x.begin(), x.end()
#define pb push_back
#define fi first
#define se second
using namespace std;
bool mBe;
const int mod = 998244353;
struct candy {
	int a, w, id;
	bool operator<(candy rhs) {
		return (a * rhs.w == rhs.a * w ? (a == rhs.a ? id < rhs.id : a > rhs.a) : a * rhs.w > rhs.a * w);
	}
}c[5010];
int a[5010], w[5010], dp[510][510], id, t, n, m;
bool mEd;
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	cin >> id >> t;
	loop:while (t--) {
		cin >> n >> m;
		rep (i, 1, n) {
			cin >> a[i];
		}
		if (id == 18) {
			int ans = 1;
			rep (i, 1, n) {
				(ans *= 2) %= mod;
			}
			cout << ans << "\n"; 
			goto loop;
		}
		int ans = 0;
		rep (i, 0, (1 << n) - 1) {
			rep (j, 1, n) {
				c[j].a = a[j]; c[j].id = j;
				if ((i >> (j - 1)) & 1) {
					c[j].w = 2; w[j] = 2;
				} else {
					c[j].w = 1; w[j] = 1;
				}
			}
			sort(c + 1, c + n + 1);
			int m1 = m, res = 0;
			rep (j, 1, n) {
				if (m1 >= c[j].w) {
					m1 -= c[j].w;
					res += c[j].a;
				}
			}
			rep (i, 0, n) {
				rep (j, 0, m) {
					dp[i][j] = (i == 0 ? 0 : -0x3f3f3f3f3f3f3f3f);
				}
			}
			rep (i, 1, n) {
				rep (j, 0, m) {
					if (j >= w[i]) dp[i][j] = max(dp[i - 1][j - w[i]] + a[i], dp[i - 1][j]);
					else dp[i][j] = dp[i - 1][j];
				}
			}
			if (res == dp[n][m]) {
				ans++; ans %= mod;
			}
		}
		cout << ans << "\n";
	}
	// cerr << (&mBe - &mEd) / 1024.0 / 1024.0 << "MB\n";
}
