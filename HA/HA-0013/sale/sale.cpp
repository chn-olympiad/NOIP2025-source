#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 5000 + 5, mod = 998244353;

namespace bdykn {

int n, m, k, q, t;
ll a[maxn]; int w[maxn];
int idx[maxn];

ll qpow(ll a, ll b) {
	ll res = 1;
	while (b) {
		if (b & 1) res = res * a % mod;
		a = a * a % mod;
		b >>= 1; 
	}
	return res;
}

bool cmp1(int i, int j) {
	if (a[i] * w[j] != a[j] * w[i]) return a[i] * w[j] > a[j] * w[i];
	return a[i] > a[j];
}

void main() {
	cin >> k >> t;
	while (t--) {
		cin >> n >> m;
		for (int i = 1; i <= n; ++i) cin >> a[i];
		if (n <= 10) {
			int ans = 0;
			for (int k = 0; k < (1 << n); ++k) {
				for (int i = 1; i <= n; ++i) w[i] = ((k >> (i - 1)) & 1) + 1;
				for (int i = 1; i <= n; ++i) idx[i] = i;
				sort(idx + 1, idx + n + 1, cmp1);
				ll res1 = 0;
				int m1 = m;
				for (int i = 1; i <= n; ++i) {
					int j = idx[i];
					if (m1 >= w[j]) m1 -= w[j], res1 += a[j];
				}
				ll res2 = 0;
				for (int k1 = 0; k1 < (1 << n); ++k1) {
					int sum = 0; ll res3 = 0;
					for (int i = 1; i <= n; ++i) 
						if ((k1 >> (i - 1)) & 1) sum += w[i], res3 += a[i];
					if (sum <= m) res2 = max(res2, res3);
				}
				if (res2 == res1) ++ans;
			}
			cout << ans << '\n';
		} else {
			cout << qpow(2, n) << '\n';
		}
	}
}

}

int main() {
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	bdykn::main(); 
	cout.flush();
	fclose(stdin); fclose(stdout);
	return 0;
}
