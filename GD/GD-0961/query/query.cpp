#include <bits/stdc++.h>
namespace ruanhuaxuan {
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define fi first
#define se second
const int maxn = 5e4 + 40;
int n, q, a[maxn];
ll sum[maxn];
void Main() {
	cin >> n;
	for (int i = 1; i <= n; ++i)
		cin >> a[i], sum[i] = sum[i - 1] + a[i];
	cin >> q;
	int L, R; ull ans; ll k;
	while (q--) {
		cin >> L >> R;
		ans = 0;
		for (int I = 1; I <= n; ++I) {
			k = LLONG_MIN;
			for (int l = max(I - R + 1, 1); l <= I; ++l)
			for (int r = max(l + L - 1, I), rr = min(l + R - 1, n); r <= rr; ++r) {
				k = max(k, sum[r] - sum[l - 1]);
			}
			ans ^= ull(k) * ull(I);
		}
		cout << ans << '\n';
	}
}
} using namespace ruanhuaxuan;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr), cout.tie(nullptr);
	int T = 1;
//	cin >> T;
	while (T--) Main();
	return 0;
}

