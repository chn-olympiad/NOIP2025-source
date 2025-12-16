#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int N = 50005;
int n, Q, a[N], q[N];
ll s[N], ans[N];
int main() {
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for (int i = 1; i <= n; i++) cin >> a[i], s[i] = s[i - 1] + a[i];
	cin >> Q;
	while (Q--) {
		int L, R; cin >> L >> R;
		ull res = 0;
		for (int i = 1; i <= n; i++) {
			ans[i] = -1e18;
			int u = 1, v = 0;
			for (int r = max(i, L); r <= min(i + R - 1, n); r++) {
				if (r == max(i, L)) for (int j = max(0, r - R); j < r - L; j++) {
					while (u <= v && s[q[v]] >= s[j]) --v;
					q[++v] = j;
				}
				if (r - L < i) {
					while (u <= v && s[q[v]] >= s[r - L]) --v;
					q[++v] = r - L;
				}
				while (u <= v && q[u] < r - R) ++u;
				ans[i] = max(ans[i], s[r] - s[q[u]]);
			}
			for (int j = 1; j <= v; j++) q[j] = 0;
			res ^= ((ull)i * ans[i]);
		}
		cout << res << '\n';
	}
}
