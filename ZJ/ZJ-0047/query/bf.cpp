#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector < int >;
using pii = pair < int, int >;
using ull = unsigned long long;
#define pb push_back
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define qio() cin.tie(0) -> sync_with_stdio(0)
#define L(i, l, r) for (int i = l; i <= r; i++)
#define R(i, r, l) for (int i = r; i >= l; i--)
#define FileIO(filename) \
	freopen(filename ".in", "r", stdin); \
	freopen(filename ".out", "w", stdout)

const int N = 1e5 + 5;

int n, a[N];
ll pre[N], ans[N];

int main() {
	qio(), cin >> n;
	L(i, 1, n) {
		cin >> a[i];
		pre[i] = pre[i - 1] + a[i];
	}
	int q;
	for (cin >> q; q--; ) {
		int l, r;
		cin >> l >> r;
		memset(ans, -0x3f, sizeof ans);
		L(i, 1, n) {
			L(x, 1, n) L(y, 1, n) {
				if (y - x + 1 > r || y - x + 1 < l) continue;
				if (y < i || x > i) continue;
				ans[i] = max(ans[i], pre[y] - pre[x - 1]);
			}
		}
		ull out = 0;
		L(i, 1, n) out ^= ull(ans[i]) * ull(i);
		cout << out << '\n';
//		L(i, 1, n) cout << ans[i] << " \n"[i == n];
	}
	return 0;
}
