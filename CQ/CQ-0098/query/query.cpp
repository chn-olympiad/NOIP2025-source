#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr)

using namespace std;
using LL = long long;
using pii = pair<int, int>;

constexpr int MAXN = 5e4, mod = 998244353, INF = 1e18;

int n, m, mx, a[MAXN+5], lg[MAXN+5], mn[MAXN+5][20], res[MAXN+5][33][6];
multiset<pii> S[MAXN+5];
multiset<int> T;

struct node {
	int l, r, id;
} q[MAXN+5];

unsigned long long ans, cur; 
inline int query(int l, int r) {
	if (l > r) return INF;
	int k = lg[r - l + 1];
	return min(mn[l][k], mn[r - (1 << k) + 1][k]);
}
inline int query(int opt, int l, int r) {
	if (l > r) return INF;
	int k = lg[r - l + 1];
	return max(res[opt][l][k], res[opt][r - (1 << k) + 1][k]);
}

signed main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	IOS;
	cin >> n;
	for (int i = 2; i <= n; ++i) lg[i] = lg[i >> 1] + 1;
	for (int i = 1; i <= n; ++i) cin >> a[i], a[i] += a[i - 1], mn[i][0] = a[i];
	for (int j = 1; (1 << j) <= n + 1; ++j) 
		for (int i = 0; i + (1 << j) - 1 <= n; ++i) mn[i][j] = min(mn[i][j - 1], mn[i + (1 << j - 1)][j - 1]);
	cin >> m;    
	bool A = true, B = true;
	for (int i = 1; i <= m; ++i) cin >> q[i].l >> q[i].r, q[i].id = i, A &= (q[i].l == q[i].r), B &= (q[i].r <= 32);
	if (B) {
		for (int len = 1; len <= 32; ++len) {
			T.clear();
			for (int i = 0; i <= n + 1; ++i) S[i].clear();
			for (int i = len; i <= n; ++i) {
				S[i - len + 1].emplace(a[i] - a[i - len], 1);
				S[i + 1].emplace(a[i] - a[i - len], 0);
			}
			for (int i = 1; i <= n; ++i) {
				for (auto p : S[i]) {
					if (p.second) T.insert(p.first);
					else T.erase(T.find(p.first));
				}
				res[i][len][0] = *T.rbegin();
			}
		}
		for (int i = 1; i <= n; ++i) {
			for (int j = 1; j <= 5; ++j) {
				for (int k = 1; k + (1 << j) - 1 <= 32; ++k) res[i][k][j] = max(res[i][k][j - 1], res[i][k + (1 << j - 1)][j - 1]);
			}
		}
		for (int id = 1; id <= m; ++id) {
			ans = 0;
			for (int i = 1; i <= n; ++i) ans ^= (unsigned long long)i * query(i, q[id].l, q[id].r);
			cout << ans << '\n';
		}
		return 0;
	}
	if (A) {
		for (int i = 1, len; i <= m; ++i) {
			len = q[i].l;
			T.clear();
			for (int i = 0; i <= n + 1; ++i) S[i].clear();
			for (int i = len; i <= n; ++i) {
				S[i - len + 1].emplace(a[i] - a[i - len], 1);
				S[i + 1].emplace(a[i] - a[i - len], 0);
			}
			ans = 0;
			for (int i = 1; i <= n; ++i) {
				for (auto p : S[i]) {
					if (p.second) T.insert(p.first);
					else T.erase(T.find(p.first));
				}
				ans ^= (unsigned long long)i * (*T.rbegin());
			}
			cout << ans << '\n';
		}
		return 0;
	}
	for (int l, r, i = 1; i <= m; ++i) {
		l = q[i].l, r = q[i].r;
		ans = 0;
		for (int i = 1; i <= n; ++i) {
			mx = LONG_LONG_MIN;
			for (int j = i; j <= min(n, i + r - 1); ++j) {
				mx = max(mx, a[j] - query(max(j - r, 0LL), min(j - l, i - 1)));
			}
			ans ^= (unsigned long long)i * mx;
		}
		cout << ans << '\n';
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
