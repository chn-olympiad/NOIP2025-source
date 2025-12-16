#include <bits/stdc++.h>
#define LL long long
#define ULL unsigned LL
#define PII pair<int, int>
#define PLI pair<LL, int>
#define PLL pair<LL, LL>
using namespace std;
const int N = 5e4, LOG = 16;
const LL INF = 1e16;
int n, lg[N + 5], qu[N + 5];
LL a[N + 5];
PLI st[LOG + 5][N + 5];
inline PLI getmax(int l, int r) {
	if (l > r) return {-INF, 0};
	int len = r - l + 1;
	return max(st[lg[len]][l], st[lg[len]][r - (1 << lg[len]) + 1]);
}
inline void solve() {
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		a[i] += a[i - 1];
		st[0][i] = {a[i], i};
	}
	lg[1] = 0;
	for (int i = 2; i <= n; i++) lg[i] = lg[i >> 1] + 1;
	for (int i = 1; i <= lg[n]; i++) {
		for (int j = 1; j <= n; j++) {
			st[i][j] = max(st[i - 1][j], st[i - 1][min(n, j + (1 << (i - 1)))]);
		}
	}
	int q; cin >> q;
	while (q--) {
		int l, r; cin >> l >> r;
		ULL ans = 0;
		if (l == r) {
			int z = 1, y = 0;
			for (int i = 1; i <= n; i++) {
				while (y - z + 1 && i + l - 1 <= n && a[qu[y] + l - 1] - a[qu[y] - 1] < a[i + l - 1] - a[i - 1]) y--;
				qu[++y] = i;
				while (y - z + 1 && qu[z] + l - 1 < i) z++;
				ans ^= (ULL)i * (ULL)(a[qu[z] + l - 1] - a[qu[z] - 1]);
//				cout << i << " " << a[qu[z] + l - 1] - a[qu[z] - 1] << " " << qu[z] << " i\n";
			}
			cout << ans << "\n";
		} else {
			int z = 0, y = 0, ct = 0; LL mx = -INF;
			for (int i = 1; i <= n; i++) {
				if (y >= i) {
					PLI t = getmax(i + l - 1, min(n, i + r - 1));
					if (mx >= t.first - a[i - 1]) ans ^= (ULL)i * (ULL)mx;
					else {
						mx = t.first - a[i - 1];
						z = i; y = t.second;
						ans ^= (ULL)i * (ULL)mx;
					}
				} else {
					ct++; //cerr << i << " " << y << "\n";
					mx = -INF; z = 0; y = 0;
					for (int j = max(1, i - r + 1); j <= i; j++) {
						PLI t = getmax(max(i, j + l - 1), min(n, j + r - 1));
						if (t.first - a[j - 1] > mx) {
							mx = t.first - a[j - 1];
							z = j; y = t.second;
						} else if (t.first - a[j - 1] == mx && t.second > y) {
							y = t.second; z = j;
						}
					}
					ans ^= (ULL)i * (ULL)mx;
				}
//					cout << i << " " << mx << " i\n";
			}
//			cerr << ct << " -----------------------------------------\n";
			cout << ans << "\n";
		}
	}
}
int main() {
//	freopen("query5.in", "r", stdin);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
	int t = 1;
	//cin >> t;
	while (t--) solve();
	return 0;
}


