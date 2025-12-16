#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;

int n, q;
ll a[3010], S[3010];

int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		S[i] = S[i - 1] + a[i];
	}
	
	cin >> q;
	while (q--) {
		int L, R;
		cin >> L >> R;
		ull ans = 0;
		for (int i = 1; i <= n; i++) {
			ll k = 0xc1c1c1c1c1c1c1c1;
			for (int l = L; l <= R; l++) {
				for (int s = i; s >= 1; s--) {
					int t = s + l - 1;
					if (t < i) break;
					k = max(k, S[t] - S[s - 1]);
				}
			}
			ans ^= ull(i) * ull(k);
		}
		cout << ans << "\n";
	}
}
