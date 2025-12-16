#include <bits/stdc++.h>
using namespace std;
#define R(i, l, r) for (int i = (l); i <= (r); ++i)
typedef long long ll;
typedef pair <int, int> PII;
#define pb push_back
#define vi vector<int>

#define int ll
const int N = 5000 + 5, P = 998244353;
int cid;
int n, m;
int a[N];
int qpow(int a, int b) {
	int res = 1, base = a;
	while (b) {
		if (b & 1) res = res * base % P;
		base = base * base % P;
		b >>= 1;
	}
	return res;
}
int b[N];
int dp[105][105];
struct node {
	int x, w, id;
	bool operator < (const node &t) const {
		if (x * t.w != t.x * w) {
			return x * t.w > t.x * w;
		}
		return id < t.id;
	}
} c[N];
void solve() {
	cin >> n >> m;
	R(i, 1, n) {
		cin >> a[i];
	}
	sort(a + 1, a + n + 1, greater<int>());
	int ans = qpow(2, n);
	int s = 0;
	if (m == 2) {
		R(i, 2, n) {
			if (a[i] * 2 > a[1]) {
				R(j, i + 1, n) {
					if (a[i] + a[j] < a[1]) {
						s += qpow(2, n - j);
						s %= P;
					}
				}
				s += 1;
			}
		}
		ans -= s; ans += P; ans %= P;	
	} else {
		ans = 0;
		R(st, 0, (1 << n) - 1) {
			R(j, 1, n) {
				b[j] = st >> (j - 1) & 1;
				++b[j];
			}
			memset(dp, 128, sizeof dp);
			dp[0][0] = 0;
			R(i, 1, n) {
				R(j, 0, m) {
					dp[i][j] = dp[i - 1][j];
					if (j >= b[i]) dp[i][j] = max(dp[i][j], dp[i - 1][j - b[i]] + a[i]);
				}
			}
			int tmp = dp[n][m];
			int tot = 0;
			R(i, 1, n) {
				c[++tot] = {a[i], b[i], i};
			}
			sort(c + 1, c + tot + 1);
			int now = 0; int s = 0;
			R(i, 1, tot) {
				if (now + c[i].w <= m) {
					now += c[i].w;
					s += c[i].x;
				} 
			}
//			R(i, 1, n) {
//				cout << b[i] << ' ';
//			}
//			cout << endl;
//			cout << s << ' ' << tmp << endl;
			if (s == tmp) ++ans;
		}
	}
	
	cout << ans << '\n';
}
signed main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios :: sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int T; cin >> cid >> T;
	while (T--) {
		solve();
	}
	return 0;
}

