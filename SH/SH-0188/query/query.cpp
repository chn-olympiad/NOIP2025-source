#include <bits/stdc++.h>
using namespace std;
int n, a[50010], q, s[50010], L, R;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in", "r", stdin);
//	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; ++i) {
		cin >> a[i];
		s[i] = s[i - 1] + a[i];
	}
	cin >> q;
	for(int j = 0; j < q; ++j) {
		unsigned long long res = 0;
		cin >> L >> R;
		for(int i = 1; i <= n; ++i) {
			long long km = -1e10;
			for(int length = L; length <= R; ++length) {
				for(int l = max(1, i - length + 1); l <= min(i, n - length + 1); ++l) {
					int r = l + length - 1;
					long long k = s[r] - s[l - 1];
					if(k > km) km = k;
				}
			}
			res ^= i * km;
		}
		cout << res << '\n';
	}
	return 0;
}
